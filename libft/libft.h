/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elangari@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 18:08:52 by elangari          #+#    #+#             */
/*   Updated: 2025/12/11 16:25:54 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <unistd.h>
# include <stddef.h>
# include <stdlib.h>
# include <fcntl.h>
# include <stdbool.h>

# ifndef BUFFER_SIZE_GNL
#  define BUFFER_SIZE_GNL 42
# endif

//list struct
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;

//double linked list struct
typedef struct s_dl_list
{
	unsigned int		ind;
	int					content;
	bool				is_ind;
	struct s_dl_list	*last;
	struct s_dl_list	*next;
}					t_dl_list;

//gnl struct
typedef struct s_gnl
{
	int		cnt;
	char	*buf;
	char	*aux;
	char	*to_be_freed;
}			t_gnl;

//Ascii to numeric
int		ft_atoi(const char *nptr);

//Numeric to ascii
char	*ft_itoa(int n);

//Working with strings (w/o malloc())
int		ft_isalpha(int c);
int		ft_isdigit(int c);
int		ft_isalnum(int c);
int		ft_isascii(int c);
int		ft_isprint(int c);

int		ft_toupper(int c);
int		ft_tolower(int c);

void	ft_bzero(void *s, size_t n);
char	*ft_strchr(const char *s, int c);
char	*ft_strrchr(const char *s, int c);
void	*ft_memset(void *s, int c, size_t n);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_memmove(void *dest, const void *src, size_t n);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
size_t	ft_strlcat(char *dst, const char *src, size_t size);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
void	*ft_memchr(const void *s, int c, size_t n);
int		ft_memcmp(const void *s1, const void *s2, size_t n);
char	*ft_strnstr(const char *big, const char *little, size_t len);

size_t	ft_strlen(const char *s);

//Working with strings and allocation (w/ malloc())
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_strdup(const char *s);
char	*ft_substr(char const *str, unsigned int start, size_t len);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strtrim(char const *s1, char const *set);
char	**ft_split(char const *s, char c);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void	ft_striteri(char *s, void (*f)(unsigned int, char*));

//Printing through terminal or fds
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
void	ft_putuns(unsigned int nbr);
void	ft_putuns_base(unsigned int nbr, char *d);
void	ft_putuns_long_base(unsigned long int nbr, char *d);

int		ft_printf(const char *s, ...);

//getnextline
char	*get_next_line(int fd);
char	*get_next_line_bonus(int fd);

//lists
t_list	*ft_lstnew(void *content);
void	ft_lstadd_front(t_list **lst, t_list *new);
int		ft_lstsize(t_list *lst);
t_list	*ft_lstlast(t_list *lst);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstdelone(t_list *lst, void (*del)(void *));
void	ft_lstclear(t_list **lst, void (*del)(void *));
void	ft_lstiter(t_list *lst, void (*f)(void *));
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));

//double linked lists
//t_dl_list	*ft_lstnew_dl(int content);
//void	ft_lstadd_front_dl(t_dl_list **lst, t_dl_list *new);
//int		ft_lstsize_dl(t_dl_list *lst);
//void	ft_lstadd_back_dl(t_dl_list **lst, t_dl_list *new);
//void	ft_lstdelone_dl(t_dl_list **lst);
//void	ft_lstclear_dl(t_dl_list **lst);
//void	ft_lstprint_dl(t_dl_list *lst);
//int		ft_lstcmp_dl(t_dl_list *lst, int n);

//printf

//fractol
float	ft_atof(const char *nptr);

//minitalk
#endif
