#include "get_next_line.h"
#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
// ssize_t read(int fd, void *buf, size_t count)
// {

// }
int main ()
{
    int fd = open("file.txt",O_CREAT | O_WRONLY);
    if (fd == -1)
        printf ("not open");
    else
    printf ("yeah open this is file");
}