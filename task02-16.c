#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned int n;
    int *mas;
    int b;
    int ans = 0;
    unsigned int anss[3];
    int mx_ans = 0;
    int mn_ans = 0;
    scanf("%u", &n);

    mas = calloc(n, sizeof(*mas));

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &b);
        b += 1;
        int idx = b % n;

        while(mas[idx] != 0 && mas[idx] != b)
        {
            idx++;
            if (idx == n)
            {
                idx = 0;
            }
        }

        if (mas[idx] == 0)
        {
            mas[idx] = b;
        }
        else if(mas[idx] == b)
        {
            mas[idx] = -1;
        }

    }
    for(int i = 0; i < n; i++)
    {
        if(mas[i] != 0 && mas[i] != -1)
        {
            anss[ans] = mas[i]-1;
            if (ans == 0)
            {
                mx_ans = anss[0];
                mn_ans = anss[0];
            }
            else
            {
                if (mx_ans < anss[ans])
                {
                    mx_ans = anss[ans];
                }
                if (mn_ans > anss[ans])
                {
                    mn_ans = anss[ans];
                }
            }
            ans++;
        }
        if (ans == 3)
        {
            break;
        }
    }

    printf("%d ", mn_ans);
    for(int i = 0; i < 3; i++)
    {
        if (anss[i] != mn_ans && anss[i] != mx_ans)
        {
            printf("%d ", anss[i]);
            break;
        }
    }
    printf("%d ", mx_ans);

    free(mas);
}