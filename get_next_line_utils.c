#include <stdlib.h>

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strchr(const char *str, int c)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == (char)c)
			return ((char *)&str[i]);
		i++;
	}
	if ((char)c == '\0')
		return((char *)&str[i]);
	return (NULL);
}

char	*ft_strjoin(const char *str1, const char *str2)
{
	size_t	i;
	size_t	j;
	char	*new;

	if (!str1 || !str2)
		return (NULL);
	new = malloc(ft_strlen(str1) + ft_strlen(str2) + 1);
	if (!new)
		return (NULL);
	i = 0;
	while (str1[i])
	{
		new[i] = str1[i];
		i++;
	}
	j = 0;
	while (str2[j])
	{
		new[i + j] = str2[j];
		j++;
	}
	new[i + j] = '\0';
	return (new);
}

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	char	*new;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		len = 0;
	if (start < s_len && len > s_len - start)
		len = s_len - start;
	new = malloc(len + 1);
	if (!new)
		return (NULL);
	i = 0;
	while (len > i)
	{
		new[i] = s[start + i];
		i++;
	}
	new[i] = '\0';
	return (new);
}