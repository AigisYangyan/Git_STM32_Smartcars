#include <stdio.h>

int main(void)
{
    printf("Hello, printf test!\n");
    int a = 42;
    printf("a = %d, hex = 0x%X\n", a, a);
    char buf[64];
    snprintf(buf, sizeof(buf), "formatted: %.2f\n", 3.14159);
    printf("%s", buf);
    return 0;
}
