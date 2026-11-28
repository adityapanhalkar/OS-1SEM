#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd;
    char buffer[20];

    fd = open("test.txt", O_CREAT | O_RDWR | O_TRUNC, 0644);

    if (fd < 0)
    {
        perror("File opening failed");
        return 1;
    }

    write(fd, "Hello Linux", 11);

    lseek(fd, 0, SEEK_SET);

    read(fd, buffer, 11);
    buffer[11] = '\0';

    printf("File Content: %s\n", buffer);

    printf("Process ID: %d\n", getpid());

    printf("User ID: %d\n", getuid());

    printf("Group ID: %d\n", getgid());

    close(fd);

    return 0;
}
