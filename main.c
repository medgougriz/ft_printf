#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <errno.h>

int main(void)
{
    int     fd;
    int     ret_write;
    int     ret_printf;
    char    big_buf[2000];

    // نملأ المصفوفة بـ 2000 حرف 'A'
    memset(big_buf, 'A', sizeof(big_buf));
    big_buf[1999] = '\0';

    // نفتح ملفاً ونوجه stdout إليه
    fd = open("test_out.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    dup2(fd, 1);
    close(fd);

    // 1. اختبار write مباشرة
    ret_write = write(1, big_buf, 1999);
    dprintf(2, "1) write() returned : %d (errno: %s)\n", ret_write, strerror(errno));

    // 2. اختبار printf على نفس الملف الممتلئ
    // نضع سطراً جديداً \n لإجبار printf على تفريغ الـ Buffer فوراً
    ret_printf = printf("Start_%s\n", big_buf);
    dprintf(2, "2) printf() returned: %d (errno: %s)\n", ret_printf, strerror(errno));

    return (0);
}


// (unlimit -f 1) => stop in 512 Bytes