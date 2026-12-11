#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned n;
    unsigned int res = 1;
    unsigned int max_l = 1;
    int num, prev_num;
    scanf("%d", &n);
    scanf("%d", &prev_num);
    for(int i = 0; i < n-1; i++)
    {
        scanf("%d", &num);
        if(prev_num < num)
        {
            res++;
            if(max_l < res)
            {
                max_l = res;
            }
        }
        else
        {
            res = 1;
        }
        prev_num = num;
    }

    printf("%d\n", max_l);

    return 0;
}