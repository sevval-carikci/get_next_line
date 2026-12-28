#include "get_next_line.h"
#include <stdlib.h>
#include <unistd.h>

char	*get_next_line(int fd)
{
	char		*buffer;
	char		*newl;
	int			bytes_read;
	static char	*rmnd;

	buffer = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes_read = read(fd, buffer, BUFFER_SIZE);
	if (rmnd)
		buffer = ft_strjoin(buffer, rmnd);
	if (bytes_read <= 0)
		free (buffer);
	while (bytes_read > 0)
	{
		buffer[bytes_read] = '\0';
		newl = ft_newl(buffer);
		if (bytes_read > (int)ft_strlen(newl))
			rmnd = ft_rmndr(buffer, newl);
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
		str = malloc(sizeof(char) * (i + 1));
		if (!str)
			return (NULL);
		j = 0;
		while (j < (i + 1))
		{
			str[j] = buffer[j];
			j++;
		}
	}
	return (str);
}

char	*ft_rmndr(char *buffer, char *newl)
{
	int			i;
	int			len;
	char		*rmnd;

	i = 1;
	len = ft_strlen(newl);
	while (buffer[len] != '\0')
	{
		i++;
		len++;
	}
		
	if (buffer[len])
	{
		rmnd = malloc(sizeof(char) * (i + 1));
		i = 0;
		if (!rmnd)
			return (NULL);
		while (buffer[len])
			rmnd[i++] = buffer[len++];
	}
	return (rmnd);
}
