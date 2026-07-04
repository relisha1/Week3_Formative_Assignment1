#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>
#include <time.h>

int main() {
    int log_fd = open("backup.log", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    char msg[100];
    int len = snprintf(msg, sizeof(msg), "[%ld] backup started\n", time(NULL));
    write(log_fd, msg, len);

    // make a sample file to back up
    int data_fd = open("data.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    write(data_fd, "some important data\n", 21);
    close(data_fd);

    // read it back and copy to backup file
    int src = open("data.txt", O_RDONLY);
    int bak = open("data.bak", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    char buf[128];
    ssize_t n;
    while ((n = read(src, buf, sizeof(buf))) > 0) {
        write(bak, buf, n);
    }

    close(src);
    close(bak);

    write(log_fd, "backup done\n", 12);
    close(log_fd);

    printf("backup finished\n");
    return 0;
}
