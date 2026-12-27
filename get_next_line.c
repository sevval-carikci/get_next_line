char	*get_next_line(int fd)
{
	static char	*rmnd;
	char		*buffer;
	char		*str;
	char		*newl;
	int			i;
	int			bytes_read;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	if (buffer <= 0)
		free(buffer);
	bytes_read = read(fd, buffer, BUFFER_SIZE);
	while (bytes_read > 0)
	{
		i = 0;
		buffer[bytes_read] = '\0';
		newl = ft_strchr(buffer, '\n');
		str = malloc(ft_strlen(buffer) - ft_strlen(newl));
		if (!str)
			return (NULL);
		while (buffer[i] != '\n')
		{
			str[i] = buffer[i];
			i++;
		}
		str[i] = '\n';
		if(buffer[i] && buffer[i] == '\n')
		{
			rmnd = malloc(bytes_read - i);
			if (!rmnd)
				return (NULL);
			rmnd = ft_strchr(str, '\n');
		}
		return (str);
	}
}