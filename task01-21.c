#include <stdio.h>
#include <math.h>
#include <stdlib.h>


unsigned int mtr[20] = {1};
int lp = 0;
int rp = 0;

int if_pw(int n)
{
    if(n==0) return 0;
    while(n%3==0 && n!=1)
    {
        n /= 3;
    }
    if(n==1) return 1;
    return 0;
}

int if_in(unsigned int *mas, int num, int l)
{
    for(int i = 0; i < l; i++)
    {
        if(mas[i] == num) return -1;
    }
    return num;
}

int gr(unsigned int num, unsigned int* mas, int l)
{
    int mn=-1, mx=-1;
    int step;
    int a = 0;
    int olp = lp, orp = rp;

    if (lp > 1000000 || rp > 100000000) return -1;

    if(if_pw(num)==1) 
    {
        if(if_in(mas,num,l)!=-1) return ++l;
        return -1;
    }

    for(int i = 0; i < sizeof(mtr); i++)
    {
        if(mtr[i] < num)
        {
            mn = mtr[i];
            if(i < sizeof(mtr)-1)
            {
                if(mtr[i+1] > num) mx = mtr[i+1];
            }
        }
        else break;
    }

    mn = if_in(mas,mn,l);
    mx = if_in(mas,mx,l);

    if(mn==-1 && mx==-1) return -1;

    if(mn != -1)
    {
        step = num - mn;
        mas[l] = mn;
        if(lp<rp) lp+=mn;
        else rp += mn; 
        l++;
        a = gr(step, mas, l);
        if(a != -1) return a;
        lp = olp;
        rp = orp;
        l--;
    }

    if(mx != -1)
    {
        step = mx - num;
        mas[l] = mx;
        if(lp<rp) lp+=mx;
        else rp += mx; 
        l++;
        a = gr(step, mas, l);
        if (a != -1) return a;
        lp = olp;
        rp = orp;
        l--;
    }

    return -1;

}


int main(void)
{

    unsigned int num;
    unsigned int mas[20] = {0};

    for(int i = 1; i < 20; i++)
    {
        mtr[i]=mtr[i-1]*3; 
    }

    scanf("%u", &num);
    if (num > 1000000)
    {
        printf("%d", -1);
        return 0;
    }
    lp += num;
    printf("%d\n", gr(num, mas, 0));

}
