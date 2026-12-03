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

    if ((c <= a && d <= b) || (d <= b) && ((((a+b)/(c+d))*((a+b)/(c+d)) + ((a-b)/(c-d))*((a-b)/(c-d))) >= 2))
    {
        printf("%s", "YES");
    }
    else
    {
        printf("%s", "NO");
    }
}