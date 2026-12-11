#include <stdio.h>
#include <math.h>

int main(void)
{
    double a,b,c,d;
    scanf("%lf%lf%lf%lf", &a,&b,&c,&d);
    double s;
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

    if(a >= c && b >= d)
    {
        printf("%s", "YES");
        return 0;
    }
    else if (d >= b || (a*a + b*b) < (c*c + d*d))
    {
        printf("%s", "NO");
        return 0;
    }
    
    double min_a = (2*b*c*d + (c*c - d*d)*sqrt(c*c + d*d - b*b))/(c*c + d*d);
    if (a >= min_a)
    {
        printf("%s", "YES");
        return 0;
    }
    else
    {
        printf("%s", "NO");
        return 0;
    }
}