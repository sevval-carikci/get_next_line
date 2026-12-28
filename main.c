#include "get_next_line.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*line;
	int		i;

	fd = open("text.txt", O_RDONLY);
	if (fd < 0)
		return (1);
	i = 0;
	while (i < 4)
	{
		line = get_next_line(fd);
		if (!line)
			printf("NULL\n");
		else
		{
			printf("Satir %d: %s", i + 1, line);
			free(line);
		}
		i++;
	}
	close(fd);
	return (0);
}
