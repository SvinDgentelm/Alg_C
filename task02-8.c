#include <stdio.h>

int main(void)
{
    unsigned int n;
    unsigned int mas[4000];
    int ans = 0;

    scanf("%u", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%u", &mas[i]);
    }

    for(int i = 1; i <= n; i++)
    {
        for(int j = i+2; j <= n; j += 2)
        {
            if (mas[(i + j) / 2 - 1] == (mas[i - 1] + mas[j - 1])/2)
            {
                ans++;
            }
        }
    }
    printf("%d", ans);
}