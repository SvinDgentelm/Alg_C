#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    long n;
    int k;
    int c = 0;
    long ans = 0, p = 1;
    scanf("%ld%d", &n, &k);

    while(n!=0 && c < k)
    {
        ans += (n%2)*p;
        c++;
        p *= 2;
        n /= 2;
    }

    printf("%ld\n", ans);

    return 0;
}