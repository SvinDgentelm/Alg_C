#include <stdio.h>
#include <stdlib.h>

int fact(unsigned a)
{
    int v = 1;
    for(int i = 1; i <= a; i++)
    {
        v *= i;
    }
    return v;
}

double power(double a, unsigned b)
{   
    if(b == 0) return 1;
    double c = a;
    for(int i = b-1; i != 0; i--)
    {
        a *= c;
    }
    return a;
}

double sn(double x, int n)
{
    double ans = 0;

    for(int i = 0; i < n; i++)
    {   
        double d = power(x, 2*i+1)/fact(2*i+1);
        ans += 2*(i%2)*d - power(x, 2*i+1)/fact(2*i+1);
    
    }
    return ans;
}

int main(void)
{
    double x;
    short int n;

    scanf("%lf%d", &x, &n);
    printf("%.6lf\n", sn(x,n));

    return 0;
}