#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <signal.h>
#include <errno.h>

int main(void)
{
    int     fd;
    int     ret_printf;
    char    big_buf[2000];

    signal(SIGXFSZ, SIG_IGN);
    memset(big_buf, 'A', sizeof(big_buf));
    big_buf[1999] = '\0';

    fd = open("test_out.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    dup2(fd, 1);
    close(fd);

    // تعطيل الـ Buffer لكي تطبع printf مباشرة مثل الشاشة
    setbuf(stdout, NULL);

    ret_printf = printf("Start_%s\n", big_buf);
    dprintf(2, "printf() returned: %d (errno: %s)\n", ret_printf, strerror(errno));

    return (0);
}