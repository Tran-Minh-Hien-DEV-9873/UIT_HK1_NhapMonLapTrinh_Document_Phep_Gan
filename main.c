#include <stdio.h>

int main()
{
    int c, a = 3, b = 4;
    int so = 10;

    // Dang 1: Phep gan thong thuong
    c = a + b;
    printf("c = %d\n", c);

    // Dang 2: Phep gan ket hop
    so += 5;
    printf("so = %d\n", so);

    // Phep gan lien tiep
    a = b = c = 0;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    return 0;
}
