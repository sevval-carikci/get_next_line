#include "get_next_line.h"
#include <stdlib.h>
#include <unistd.h>

char	*get_next_line(int fd)
{
	char		*buffer;
	char		*nbuf;
	char		*newl;
	int			len;
	int			bytes_read;
	static char	*rmnd;

	buffer = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes_read = read(fd, buffer, BUFFER_SIZE);
	if (bytes_read <= 0)
		free (buffer);
	while (bytes_read > 0)
	{
		buffer[bytes_read] = '\0';
		if (rmnd)
		{
			nbuf = ft_strjoin(rmnd, buffer);
			free (buffer);
		}
		newl = ft_newl(nbuf);
		if (newl)
		{
			len = ft_strlen(newl);
			if (bytes_read > len)
			{
				free (rmnd);
				rmnd = ft_rmndr(nbuf, newl);
			}
		}
		free (nbuf);
		return (newl);
	}
	return (NULL);
}

char	*ft_newl(char *buffer)
{
	int		i;
	int		j;
	char	*str;

	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
	{
		str = malloc(sizeof(char) * (i + 2));
		if (!str)
			return (NULL);
		j = 0;
		while (j < (i + 1))
		{
			str[j] = buffer[j];
			j++;
		}
		str[j] = '\0';
		return (str);
	}
	return (NULL);
}

char	*ft_rmndr(char *buffer, char *newl)
{
	int			i;
	int			j;
	int			len;
	char		*rmnd;

	i = 0;
	len = ft_strlen(newl);
	while (buffer[len] != '\0')
	{
		i++;
		len++;
	}
	rmnd = malloc(sizeof(char) * (i + 1));
	if (!rmnd)
		return (NULL);
	len = ft_strlen(newl);
	j = 0;
	while (buffer[len])
		rmnd[j++] = buffer[len++];
	rmnd[j] = '\0';
	return (rmnd);
}
