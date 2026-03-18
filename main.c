#include <zephyr/kernel.h>
#include <zephyr/sys/printk.h>

int main(void)
{
    int count = 0;

    while (1) {
        printk("Hello from my_first_app! count = %d\n", count++);
        k_msleep(1000);
    }

    return 0;
}
