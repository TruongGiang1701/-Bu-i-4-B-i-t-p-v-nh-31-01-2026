/*
 * Fibonacci - Lập trình C
 * Cho chuỗi Fibonacci:
 *   F(0) = 1
 *   F(1) = 1
 *   F(n) = F(n-1) + F(n-2)
 * In ra chuỗi Fibonacci với số lớn nhất <= max (max nhập từ bàn phím)
 */

#include <stdio.h>

int main(void)
{
    int max;
    int f0 = 1;  /* F(0) = 1 */
    int f1 = 1;  /* F(1) = 1 */
    int fn;

    printf("Nhap so Fibonacci max: ");
    if (scanf("%d", &max) != 1 || max < 1)
    {
        printf("Loi: Vui long nhap so nguyen duong.\n");
        return 1;
    }

    printf("Chuoi Fibonacci (max = %d):\n", max);

    /* In F(0) = 1 */
    printf("%d", f0);
    if (f1 <= max)
    {
        printf(", %d", f1);
    }
    else
    {
        printf("\n");
        return 0;
    }

    /* Sinh va in cac so Fibonacci tiep theo cho den khi > max */
    fn = f0 + f1;
    while (fn <= max)
    {
        printf(", %d", fn);
        f0 = f1;
        f1 = fn;
        fn = f0 + f1;
    }

    printf("\n");
    return 0;
}
