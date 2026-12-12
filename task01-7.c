#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    long n;
    int k;
    int c = 0;
    long ans = 0, p = 0;
    scanf("%ld%d", &n, &k);

    while(n != 0 && c < k)
    {
        ans |= n & (1 << c);
        c++;
        p++;
    }

    printf("%ld\n", ans);

    return 0;
}