# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/28 19:17:36 by simmorel          #+#    #+#              #
#    Updated: 2026/11/28 20:36:48 by simmorel         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = focus

CC = cc
CFLAGS = -Wall -Wextra -Wconversion -Werror -g3 -O2
CFILES = gettask.c main.c settask.c task.c
OFILES = $(CFILES:%.c=%.o)
LDFLAGS = -lft -L./libft/

all: lft $(NAME)

lft:
	make -C libft/

$(NAME): $(OFILES)
	$(CC) -o $(NAME) $(OFILES) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	rm -f $(OFILES) && make -C libft/ clean

fclean: clean
	rm -f $(NAME) && make -C libft/ fclean

re: fclean all

.PHONY: all re clean fclean
