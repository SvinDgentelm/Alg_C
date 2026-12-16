#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned int n;
    unsigned short int mas1[1500000000];
    unsigned int mx = 0;
    unsigned int a;

    scanf("%u", &n);
    
    for (int i = 0; i < n; i++)
    {
        scanf("%u", &a);
        mas1[a-1]++;
    }

    for(unsigned int i = 0; i < 1500000000; i++)
    {
        if (mas1[i] == 2)
        {
            printf("%d", i+1);
        }
    }

    // mas2 = calloc(mx,  sizeof(*mas2));
    // for (int i = 0; i < n; i++)
    // {
    //     mas2[mas1[i]%mx]++;
    // }
    // free(mas1);
    
    // for(int i = 1; i < mx; i++)
    // {
    //     if (mas2[i] == 1)
    //     {
    //         printf("%d ", i);
    //     }
    // }

    // if(mas2[0] == 1)
    // {
    //     printf("%d", mx);
    // }
    
    
    // free(mas2);



}