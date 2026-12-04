#include <stdio.h>
#include <limits.h>

int func3(int a, int b);

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 0;
    }
    if (n < 10 - INT_MAX)
    {
        // 差が int の上限を超える入力でも、結果を表示できるようにする。
        printf("%lld", 10LL - n);
        return 0;
    }
    printf("%d", func3(10, n));
    return 0;
}

int func3(int a, int b)
{
    return a >= b ? a - b : b - a;
}
