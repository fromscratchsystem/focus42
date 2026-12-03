# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/28 19:17:36 by simmorel          #+#    #+#              #
#    Updated: 2026/12/03 18:56:55 by simmorel         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = focus

CC = cc
CFLAGS = -Wall -Wextra -Wconversion -Werror -g3 -O2
CFILES = src/gettask.c src/main.c src/settask.c src/task.c src/settask_no_dup.c\
		 src/user_input.c src/settask_command.c src/commands.c src/read_task.c \
		 src/check_date.c src/check_time.c src/display.c
OFILES = $(CFILES:%.c=%.o)
LDFLAGS = -lft -L./src/libft/ -Iinclude
LFTDIR = ./src/libft/

all: lft $(NAME)

lft:
	make -C $(LFTDIR)

$(NAME): $(OFILES)
	$(CC) -o $(NAME) $(OFILES) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -o $@ -c $< $(LDFLAGS)

clean:
	rm -f $(OFILES) && make -C $(LFTDIR) clean

fclean: clean
	rm -f $(NAME) && make -C $(LFTDIR) fclean

re: fclean all

.PHONY: all re clean fclean
