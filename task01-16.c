#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    double x1,y1;
    double x2,y2;
    double x3,y3;

    scanf("%lf%lf", &x1,&y1);
    scanf("%lf%lf", &x2,&y2);
    scanf("%lf%lf", &x3,&y3);


    double mid_x, mid_y;
    mid_x = (x2+x3)/2;
    mid_y = (y2+y3)/2;

    double med_x, med_y;
    med_x = mid_x - x1;
    med_y = mid_y - y1;
    med_x /= 3;
    med_y /= 3;


    double res_x, res_y;
    res_x = x1 + med_x*2;
    res_y = y1 + med_y*2;

    printf("%0.4lf %0.4lf\n", res_x, res_y);
}
