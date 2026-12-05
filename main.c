#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int	main(void)
{
	char	buffer[6];
	size_t	n;
	ssize_t	h;
	int		fd;

	n = 3;
	h = 0;
	fd = open("file.txt", O_CREAT | O_RDONLY);
	if (fd == -1)
	{
		printf("not open");
		return (1);
	}
	h = read(fd, buffer, n);
	if (h == -1)
	{
		close(fd);
		return (1);
	}
	buffer[h] = '\0';
	close(fd);
	printf("%s \n", buffer);
	printf("\n %zd", h);
}
