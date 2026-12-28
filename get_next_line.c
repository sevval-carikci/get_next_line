#include "get_next_line.h"
#include <stdlib.h>
#include <unistd.h>

char	*get_next_line(int fd)
{
	char		*buffer;
	char		*newl;
	size_t		bytes_read;

	buffer = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes_read = read(fd, buffer, BUFFER_SIZE);
	if (bytes_read <= 0)
		free (buffer);
	while (bytes_read > 0)
	{
		buffer[bytes_read] = '\0';
		newl = ft_newl(buffer);
		if (bytes_read > ft_strlen(newl))
			buffer = ft_concat(buffer, newl);
		return (newl);
	}
	return (NULL);
}

char	*ft_newl(char *buffer)
{
	int		i;
	char	*str;

	i = 0;
	while (buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
	{
		i++;
		str = malloc(sizeof(char) * i);
		if (!str)
			return (NULL);
		i = 0;
		while (buffer[i] != '\n')
		{
			str[i] = buffer[i];
			i++;
		}
		str[i] = buffer[i];
	}
	return (str);
}

char	*ft_concat(char *buffer, char *newl)
{
	int			i;
	int			len;
	static char	*rmnd;
	char		*cnct;

	i = 1;
	len = ft_strlen(newl);
	while (buffer[len] != '\0')
		i++;
	if (buffer[len])
	{
		rmnd = malloc(sizeof(char) * (i + 1));
		i = 0;
		if (!rmnd)
			return (NULL);
		while (buffer[len])
			rmnd[i++] = buffer[len++];
		cnct = ft_strjoin(rmnd, newl);
	}
	return (cnct);
}