#ifndef GNL_H
# define GNL_H

# include <stddef.h>

size_t	ft_strlen(const char *str);
char	*ft_strchr(const char *str, int c);
char	*ft_strjoin(const char *str1, const char *str2);
char	*ft_substr(const char *s, unsigned int start, size_t len);
char	*get_next_line(int fd);
char	*ft_newl(char *buffer);
char	*ft_concat(char *buffer, char *str);

#endif
