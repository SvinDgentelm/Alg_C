#include <stdio.h>

int min(int a, int b)
{
    if (a < b)
    {
        return a;
    }
    return b;
}

int main(void)
{
    int front[8];
    int front_mx = 0;
    int right[8];
    int right_mx = 0;
    int ans = 0;

    for(int i = 0; i < 8; i++)
    {
        scanf("%d", &front[i]);
        if (front_mx < front[i])
        {
            front_mx = front[i];
        }
    }

    for(int i = 0; i < 8; i++)
    {
        scanf("%d", &right[i]);
        if (right_mx < right[i])
        {
            right_mx = right[i];
        }
    }
    if (front_mx != right_mx)
    {
        printf("%d\n", -1);
        return 0;
    }
    for(int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            ans += min(front[j], right[i]);
        }
    }


    printf("%d\n", ans);
}