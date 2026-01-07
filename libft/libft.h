/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 09:07:46 by estarria          #+#    #+#             */
/*   Updated: 2025/11/20 17:36:23 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <inttypes.h>
# include <stdlib.h>
# include <unistd.h>

/* The `ft_bzero()`  function  erases  the  data  in the n bytes of the memory
 * starting at the location pointed to by s, by writing zeros (bytes  con‐
 * taining '\0') to that area. */
void	ft_bzero(void *s, size_t n);

/* checks for an alphanumeric character; it is equivalent to
 * (`ft_isalpha(c)` || `ft_isdigit(c)`).
 * @returns 1 if is alpha or num, 0 if not.
 */
int		ft_isalnum(int c);

/* checks  for an alphabetic character; in the standard "C" locale,
 * it is equivalent to.
 * @returns 1 if is alpha, 0 if not.
 */
int		ft_isalpha(int c);

/* checks whether c is a 7-bit unsigned char value that  fits  into
 * the ASCII character set. 
 * @returns 1 if is ascii, 0 if not.
 */
int		ft_isascii(int c);

/* checks for a digit (0 through 9)
 * @returns 1 if is a number, 0 if not. */
int		ft_isdigit(int c);

/* checks for any printable character which is not a space or an
 * alphanumeric character.
 * @returns 1 if is alpha, 0 if not.
 */
int		ft_isprint(int c);

/* The `ft_memset()`  function  fills  the  first  n  bytes of the memory area
 * pointed to by s with the constant byte c.
 * @returns returns a pointer to the memory area s. */
void	*ft_memset(void *s, int c, size_t n);

/* The `ft_strlen()` function calculates the length of the string pointed to by
 * s, excluding the terminating null byte ('\0').
 * @returns a size_t. */
size_t	ft_strlen(const char *str);

/* The `ft_memcpy()` function copies n bytes from memory area src to memory
 * area dest.
 * @returns returns a pointer to dest. */
void	*ft_memcpy(void *dest, const void *src, size_t n);

/* The `ft_memmove()` function  copies n bytes from memory area src to memory
 * area dest. The memory areas may overlap: copying takes place as though
 * the bytes in src are first copied into a temporary array that does not
 * overlap src or dest, and the bytes are then copied from  the  temporary
 * array to dest.
 * @returns returns a pointer to dest. */
void	*ft_memmove(void *dest, const void *src, size_t n);

/* The strlcpy() function copies up to size - 1 characters from the NUL-
 * terminated string src to dst, NUL-terminating the result. 
 * @returns The strlcpy() function return the total length of the string
 * it tried to create. That means the length of src. */
size_t	ft_strlcpy(char *dst, const char *src, size_t size);

/* The strlcat() function appends the NUL-terminated string src to the
 * end of dst. It will append at most size - strlen(dst) - 1 bytes,
 * NUL-terminating the result.
 * @returns The strlcat() function return the total length of the string it tried
 * to create. That means the initial length of dst plus the length of src. */
size_t	ft_strlcat(char *dst, const char *src, size_t size);

/* If c is a uppercase letter, `ft_tolower()` returns its lowercase
 * equivalent. */
int		ft_tolower(int c);

/* If c is a lowercase letter, `ft_toupper()` returns its uppercase
 * equivalent. */
int		ft_toupper(int c);

/* The ft_strchr() function returns a pointer to the first occurrence of the
 * character c in the string s.
* @returns The strchr() and strrchr() functions return a pointer to the
 * matched character or NULL if the character is not found. 
 * The terminating null byte is considered part of the string, so that
 * if c is specified as '\0', these functions return a pointer to the
 * terminator. */
char	*ft_strchr(const char *s, int c);

/* The ft_strrchr() function returns a pointer to the last occurrence of the
 * character c in the string s.
 * @returns The strchr() and strrchr() functions return a pointer to the
 * matched character or NULL if the character is not found. 
 * The terminating null byte is considered part of the string, so that
 * if c is specified as '\0', these functions return a pointer to the
 * terminator. */
char	*ft_strrchr(const char *s, int c);

/* The ft_strcmp() function compares the two strings s1 and s2 at
 * most n bytes. */
int		ft_strncmp(const char *s1, const char *s2, size_t n);

/* The  ft_memchr()  function  scans  the  initial n bytes of the memory area
 * pointed to by s for the first instance of c. Both c and the bytes of the
 * memory area pointed to by s are interpreted as unsigned char.*/
void	*ft_memchr(const void *s, int c, size_t n);

/* The ft_memcmp()  function compares the first n bytes (each interpreted as
 * unsigned char) of the memory areas s1 and s2.
 * @returns The memcmp() function returns an integer less than, equal to, or
 * greater than zero if the first n bytes of s1 is found, respectively, to
 * be less than, to match, or be greater than the first n bytes of s2. */
int		ft_memcmp(const void *s1, const void *s2, size_t n);

/* The ft_strnstr() function locates the first occurrence of the null-termi‐
 * nated string little in the string big, where not more than len characters
 * are searched.  Characters that appear after a ‘\0’ character are not
 * searched
 * @returns If little is an empty string, big is returned;
 * if little occurs nowhere in big, NULL is returned; otherwise a pointer
 * to the first character of the first occurrence of little is returned. */
char	*ft_strnstr(const char *big, const char *little, size_t len);

/* The  atoi()  function  converts the initial portion of the string
 * pointed to by nptr to int. */
int		ft_atoi(const char *nptr);

/* The `calloc()` function allocates memory for an array of  nmemb  elements
 * of  size bytes each and returns a pointer to the allocated memory.  The
 * memory is set to zero.  If nmemb or size is 0,  then  `calloc()`  returns
 * either  NULL,  or a unique pointer value that can later be successfully
 * passed to free().  If the multiplication of nmemb and size would result
 * in  integer  overflow, then calloc() returns an error.  By contrast, an
 * integer overflow would not be detected in the following  call  to  mal‐
 * loc(),  with the result that an incorrectly sized block of memory would
 * be allocated. */
void	*ft_calloc(size_t nmemb, size_t size);

/* The  `ft_strdup()` function returns a pointer to a new string which is a du‐
 * plicate of the string s.  Memory for the new string  is  obtained  with
 * `malloc()`.
 * @returns On success, the strdup() function returns a pointer to the
 * duplicated string. It returns NULL if insufficient memory was available,
 * with errno set to indicate the cause of the error. */
char	*ft_strdup(const char *s);

/* Reserves (using malloc(3)) and return a substring of the string 's'.
 * The substring starts at index 'start' and has a maximum length 'len'.
 * @returns The resulting substring.
 * NULL if memory allocation fails.
 */
char	*ft_substr(char const *s, unsigned int start, size_t len);

/* Reserve (with malloc(3)) and return a new
 * string, formed by the concatenation of 's1' and
 * 's2'. */
char	*ft_strjoin(char const *s1, char const *s2);

/* Remove all characters from the string 'set'
 * from the beginning and from the end of 's1', until
 * a character not belonging to 'set' is found. The
 * resulting string is returned with a reservation of
 * malloc(3).
 * @returns The trimmed string. NULL if allocation fails. */
char	*ft_strtrim(char const *s1, char const *set);

/* Using malloc(3), generate a string that
 * represents the integer value received as an argument.
 * Negative numbers need to be handled.
 * @returns The string representing the number.
 * NULL if memory allocation fails. */
char	*ft_itoa(int n);

/* Reserve (using malloc(3)) an array of strings
 * resulting from splitting the string 's' into substrings
 * using the character 'c' as a delimiter. The
 * array must end with a NULL pointer. */
char	**ft_split(char const *s, char c);

/* Apply the function 'f' to each character in the string
 * 's', passing its index as the first argument and the character
 * itself as the second argument. Create a new string (using malloc(3))
 * to collect the results of the successive applications of 'f'.
 * @returns The string created after the correct use of 'f' on each character.
 * NULL if memory allocation fails. */
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));

/* For each character of the string 's', apply the function
 * 'f', giving as parameters the index of each
 * character within 's' and the address of the
 * character itself, which can be modified if necessary.
 * @returns Nothing. */
void	ft_striteri(char *s, void (*f)(unsigned int, char*));

/* Send the character 'c' to the specified file descriptor. */
void	ft_putchar_fd(char c, int fd);

/* Send the string 's' to the specified file descriptor. */
void	ft_putstr_fd(char *s, int fd);

/* Send the string 's' to the given file descriptor,
 * followed by a line break. */
void	ft_putendl_fd(char *s, int fd);

/* Send the number 'n' to the given file descriptor. */
void	ft_putnbr_fd(int n, int fd);

/* Utilities */
typedef struct s_itoa_data
{
	unsigned int	count;
	int				sign;
}	t_itoa_data;

/* content: the information contained by the node.
 * void *: allows you to save any type of information.
 * next: the address of the next node, or NULL if the next
 * node is the last one. */
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

/* Create a new node using malloc(3). The
 * member variable 'content' is initialized with the
 * content of the parameter 'content'. The variable
 * 'next' is initialized with NULL.
 * @returns The new node. */
t_list	*ft_lstnew(void *content);

/* Add the node 'new' to the beginning of the list 'lst'. */
void	ft_lstadd_front(t_list **lst, t_list *new);

/* Count the number of nodes in a list. 
 * @returns The length of the list. */
int		ft_lstsize(t_list *lst);

/* Returns the last node in the list. */
t_list	*ft_lstlast(t_list *lst);

/* Add the node 'new' to the end of the list 'lst'. */
void	ft_lstadd_back(t_list **lst, t_list *new);

/* It takes an 'lst' node as a parameter and frees the
 * memory of its contents using the 'del' function, also
 * freeing the node. The memory of 'next' should not be freed. */
void	ft_lstdelone(t_list *lst, void (*del)(void*));

/* Remove and free the given 'lst' node and all subsequent nodes
 * of that node, using the 'del' function and free(3).
 * The final pointer to the list should be NULL. */
void	ft_lstclear(t_list **lst, void (*del)(void*));

/* Iterate the list 'lst' and apply the function 'f' to the
 * content of each node. */
void	ft_lstiter(t_list *lst, void (*f)(void *));

/* Iterate through the list 'lst' and apply the function 'f'
 * to the contents of each node. Create a resulting list from
 * the correct and successive application of the function 'f'
 * to each node. The function 'del' is used to remove the
 * contents of a node, if necessary. */
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));

#endif