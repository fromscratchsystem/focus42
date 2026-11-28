*This activity has been created as part of the 42 curriculum by simmorel.*

# LIBFT

## Description

Made my first library to code my own stuff. Like making my own LEGO bricks to build my workshop which I will use to build houses.

## Instructions

### Requirements
`make gcc (or clang) ar`

### Build

Just run `make`

### Utilization

copy `libft.a` and `libft.h` inside your project and use these flags at
compilation.
`-lft -L<path/of/libft.a> -I<path/of/libft.h>`

## Prototype list

### libc part

- `int ft_isalpha(int c);`
- `int ft_isdigit(int c);`
- `int ft_isalnum(int c);`
- `int ft_isprint(int c);`
- `size_t ft_strlen(const char *s);`
- `void *ft_memset(void *s, int c, size_t n);`
- `void ft_bzero(void *s, size_t n);`
- `void *ft_memcpy(void *dest, const void *src, size_t n);`
- `void *ft_memmove(void *dest, const void *src, size_t n);`
- `size_t ft_strlcpy(char *dst, const char *src, size_t size);`
- `size_t ft_strlcat(char *dst, const char *src, size_t size);`
- `int ft_toupper(int c);`
- `int ft_tolower(int c);`
- `char *ft_strchr(const char *s, int c);`
- `char *ft_strrchr(const char *s, int c);`
- `int ft_strncmp(const char *s1, const char *s2, size_t n);`
- `void *ft_memchr(const void *s, int c, size_t n);`
- `int ft_memcmp(const void *s1, const void *s2, size_t n);`
- `char *ft_strnstr(const char *big, const char *little, size_t len);`
- `int atoi(const char *nptr);`
- `void *ft_calloc(size_t n, size_t size);`
- `char *ft_strdup(const char *s);`

### Additional Functions

- `char *ft_substr(char const *s, unsigned int start, size_t len);`
- `char *ft_strjoin(char const *s1, char const *s2);`
- `char *ft_strtrim(char const *s1, char const *set);`
- `char **ft_split(char const *s, char c);`
- `char *ft_itoa(int n);`
- `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));`
- `void ft_striteri(char *s, void (*f)(unsigned int, char *));`
- `void ft_putchar_fd(char c, int fd);`
- `void ft_putstr_fd(char *s, int fd);`
- `void ft_putendl_fd(char *s, int fd);`
- `void ft_putnbr_fd(int n, int fd);`

### Linked List

- `t_list *ft_lstnew(void *content);`
- `void ft_lstadd_front(t_list **lst, t_list *new);`
- `unsigned int ft_lstsize(t_list *lst);`
- `t_list *ft_lstlast(t_list *lst);`
- `void ft_lstadd_back(t_list **lst, t_list *new);`
- `void ft_lstdelone(t_list *lst, void (*del)(void *));`
- `void ft_lstclear(t_list **lst, void (*del)(void *));`
- `void ft_lstiter(t_list *lst, void (*f)(void *));`
- `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));`

## Resources

- I used man pages, [cppreference](cppreference.com) for more detailed man pages.
- "The C Programming Language" by Ritchie and Kernighan is a reference if you want to learn C programming.
- [libft_tester by sfabi28](https://github.com/Sfabi28/libft_tester) on github but only to complete my own unit tests.
- [libftTester by Tripouille](https://github.com/Tripouille/libftTester) for more tests
- [testeur_des_fous by SplatchAFK](https://github.com/SplatchAFK/testeur_des_fous) for even more tests

## AI Usage
I did not used AI directly for this project but I used libft_tester which used AI to write tests but all tests are checked by the creator of the tester.
testeur_des_fous is a completely vibe coded project.
