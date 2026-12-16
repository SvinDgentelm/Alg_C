#include <stdio.h>


int main(void)
{
    int mas[10000];
    int i = 0;
    int num;

    scanf("%d", &num);
    while(num != 0)
    {
        mas[i] = num;
        i++;
        scanf("%d", &num);
    }
    i--;
    while(i >= 0)
    {
        printf("%d ", mas[i]);
        i--;
    }
}