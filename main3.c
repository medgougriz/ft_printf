#include <stdio.h>
#include <unistd.h>

int ft_printf(const char *format, ...);

int main(void)
{
    int ret_orig;
    int ret_ft;

    setbuf(stdout, NULL);
    // 1. نغلق قناة الإخراج القياسية stdout (fd = 1)
    close(1);

    // 2. نستدعي الدالتين بنص فارغ ""
    ret_orig = printf("");
    ret_ft   = ft_printf("");

    // 3. نطبع النتيجة على stderr (fd = 2) لأن fd = 1 مغلق!
    dprintf(2, "printf(\"\")    when fd 1 closed: %d\n", ret_orig);
    dprintf(2, "ft_printf(\"\") when fd 1 closed: %d\n", ret_ft);

    if (ret_orig == ret_ft)
        dprintf(2, "✅ SUCCESS: Both returned %d\n", ret_ft);
    else
        dprintf(2, "❌ FAIL: Expected %d, got %d\n", ret_orig, ret_ft);

    return (0);
}