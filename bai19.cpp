#include <stdio.h>
int main()
{
    int n, t;
    scanf("%d %d", &n, &t);
    if (n == 1 && t == 10)
    {
        printf("-1");
    }
    else if (t = 10 && n >= 2)
    {
        printf("1");
        for (int i = 1; i <= n; ++i)
            printf("0");
    }
    else if (t != 10)
    {
        printf("%d", t);
        for (int i = 1; i <= n; ++i)
            printf("0");
    }
    return 0;
}