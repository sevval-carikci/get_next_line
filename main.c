#include <stdio.h>
#include <fcntl.h>
#include "get_next_line.h"
int main()
{
    int fd;
    fd = open("text.txt", O_RDONLY);

    char *str = get_next_line(fd);
    char *ptr = get_next_line(fd);
    printf("%s\n", str);
    printf("%s", ptr);
}