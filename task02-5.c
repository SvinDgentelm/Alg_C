#include <stdio.h>

int check_col(double *sphere1, double *sphere2)
{

    double dis2 = ((sphere1[0] - sphere2[0]) * (sphere1[0] - sphere2[0])) 
    + ((sphere1[1] - sphere2[1]) * (sphere1[1] - sphere2[1])) + (sphere1[2] - sphere2[2]) * (sphere1[2] - sphere2[2]);

    if (dis2 <= (sphere1[3] + sphere2[3]) * (sphere1[3] + sphere2[3]))
    {
        return 1;
    }
    return 0;
}

int main(void)
{
    double spheres[100][4];
    int n;
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        double x,y,z,r;
        scanf("%lf%lf%lf%lf", &x,&y,&z,&r);

        spheres[i][0] = x;
        spheres[i][1] = y;
        spheres[i][2] = z;
        spheres[i][3] = r;
    }


    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if (check_col(spheres[i], spheres[j]) == 1)
            {
                printf("%s", "YES");
                return 0;
            }
        }
    }

    printf("%s", "NO");
}