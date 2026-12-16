#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *mas;
    int n;
    scanf("%u", &n);

    mas = malloc(n * sizeof(*mas));
    
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &mas[i]);
    }

    for (int i = 1; i < n+1; i++)
    {   
        int fl = 0;
        for (int j = 0; j < n; j++)
        {
            if (mas[j] ==  i)
            {   
                fl = 1;
                break;
            }
        }
        if (fl == 0)
        {
            printf("%s", "No");
            free(mas);
            return 0;
        }
    }


    printf("%s", "Yes");
    free(mas);
}