#include <stdio.h>
#include <math.h>

int main(void)
{
    int a,b,c,d;
    scanf("%d%d%d%d", &a,&b,&c,&d);
    int s;
    if (a < b) 
    {
        s = b;
        b = a;
        a = s;
    }
    if (c < d) 
    {
        s = d;
        d = c;
        c = s;
    }

    if ((a*b >= c*d) && (c <= sqrt(a*a + b*b)) && (b >= d))
    {
        printf("%s", "YES");
    }
    else
    {
        printf("%s", "NO");
    }
}