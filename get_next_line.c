#include "get_next_line.h"
#include <stdlib.h>
#include <unistd.h>

char	*get_next_line(int fd)
{
	char		*buffer;
	char		*str;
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
		str = ft_newl(buffer);
		if (bytes_read > ft_strlen(str))
			str = ft_concat(buffer, str);
		return (str);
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

char	*ft_concat(char *buffer, char *str)
{
	int			i;
	static char	*rmnd;
	char		*cnct;

	i = 0;
	while (buffer[i] != '\n')
		i++;
	if (buffer[i])
	{
		rmnd = malloc(sizeof(char) * (i + 1));
		if (!rmnd)
			return (NULL);
		rmnd = ft_strchr(buffer, '\n');
		cnct = ft_strjoin(rmnd, str);
	}
	return (cnct);
}