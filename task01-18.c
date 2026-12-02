#include <stdio.h>
#include <ctype.h>

int main(void)
{

    int *m[4];

    int p1[4];
    int p2[4];
    int p3[4];
    int p4[4];

    m[0] = &p1[0];
    m[1] = &p2[0];
    m[2] = &p3[0];
    m[3] = &p4[0];

    int** mat;
    mat = &m[0];
    char n;
    for(int i = 0; i < 4; i++)
    {   
        scanf("%c", &n);
        if(isdigit(n))
        {
            n -= '0';
        }
        else
        {
            n -= 'a'-10;
        }
         for(int j = 0; j < 4; j++)
        {
            *(*(mat+(3-i))+j) = (n>>j)&1;
        }
    }

    for(int i = 0; i < 4; i++)
    {   
        int b;
        for(int j = 0; j < i+1; j++)
        {
            b = *(*(mat+j)+i);
            *(*(mat+j)+i) = *(*(mat+i)+j);
            *(*(mat+i)+j) = b;
        }
    }

    int s = 0;
    for(int i = 0; i < 4; i++)
    {   
        s = 0;
        int v = 1;
        for (int j = 0; j < 4; j++)
        {
            s += *(*(mat+(3-i))+j)*v;
            v *= 2;

        }
        if(s < 10)
        {
            putchar(s+'0');
        }
        else
        {
            putchar(s+'a'-10);
        }

    }

    return 0;
}