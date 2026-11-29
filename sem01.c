#include <stdio.h>
#include <stdlib.h>


//7 цифровой корень

int dsqrt(unsigned a)
{
    unsigned res = a;
    while(res > 9)
    {
        res = 0;
        while(a > 9)
        {
            res += a%10;
            a /= 10;
        }
        res += a;
        a = res;
    }
    return res;

}

//-----------------


//6 sin(x) = x - x^3/3! + x^5/5! - x^7/7!
int fact(unsigned a)
{
    int v = 1;
    for(int i = 1; i <= a; i++)
    {
        v *= i;
    }
    return v;
}

float power(float a, unsigned b)
{   
    float c = a;
    for(int i = b-1; i != 0; i--)
    {
        a *= c;
    }
    return a;
}

float sn(float x)
{
    return x - (power(x,3)/fact(3)) + (power(x,5)/fact(5)) - (power(x,7)/fact(7));
}

//-------------------------------

//5 НОД через Евклида

int nod(unsigned a, unsigned b){

    if (a < b) {
        int c = a;
        a = b;
        b = c;
    }

    while(b!=0){

        int c = b;
        b = a % b;
        a = c;

    }
    return a;

}

//------------------------------

//4 сумма делителей

int sum_dels(unsigned num){

    int sum = 0;
    for(int i = 1; i*i <= num; i++){
        if(num%i==0){
            sum += i;
            if(i*i!=num){sum += num/i;}
        }
    }
    return sum;
}

//----------------------

//3 количество делителей
int dels(unsigned num){

    int res = 0;
    for(int i = 1; i*i <= num; i++){
        if(num%i==0){
            res++;
            if(i*i!=num){res++;}
        }
    }
    return res;

}
//----------------------

//2 разложение на простые мн-ли
void pr(unsigned num){

    unsigned i = 2;
    while(num != 1){
        while(num%i==0){
            printf("%d\n", i);
            num /= i;
        }
        i += 1;
    }
    if (num!=1) printf("%d\n", num);
    putchar('\n');

}
//------------------------------


//1.1 ASCII 7бит
void ascii(){
    for(int i = 0; i < 128; i++) {

        printf("%c\n", i);

    }
    putchar('\n');
}
//---------------------------


//1 рязряды чисел прямой и обратны порядок
void slice_l(unsigned num){

    int c = 1;
    int bnum = num;
    int l1 = 0;
    int l2= 0;
    int l_max = 0;
    while (num != 0 || l2<=l_max){
        while (bnum > 9) {
            bnum /= 10;
            c *= 10;
            l1 += 1;
        }
        if (l1 > l_max) {
            l_max = l1;
        }
        l1 = 0;
        printf("%u\n", bnum);
        l2 += 1;
        num %= c;
        bnum = num;
        c = 1;
    }
    putchar('\n');

}

void slice_r(unsigned num){

    while (num > 9) {
        printf("%u\n", num%10);
        num /= 10;
    }
    printf("%u\n\n", num);


}
//--------------------------

int main()
{
    unsigned num1; // 1,2,3,4,7
    unsigned num2,num3; // 5
    double num4; // 6

    scanf("%u%u%u%lf", &num1, &num2, &num3, &num4);

    printf("%s\n", "1-slices:");
    slice_r(num1);
    slice_l(num1);
    printf("%s\n", "--------");

    printf("%s\n", "1.1-ascii:");
    ascii();
    printf("%s\n", "--------");

    printf("%s\n", "2-prime:");
    pr(num1);
    printf("%s\n", "--------");

    printf("%s\n", "3, 4-dels:");
    printf("%u\n", dels(num1));
    printf("%u\n", sum_dels(num1));
    printf("%s\n", "---------");

    printf("%s\n", "5-NOD:");
    printf("%u\n", nod(num2,num3));
    printf("%s\n", "--------");

    printf("%s\n", "6-sin:");
    printf("%lf\n", sn(num4));
    printf("%s\n", "--------");

    printf("%s\n", "7-digit_sqrt:");
    printf("%u\n", dsqrt(num1));
    printf("%s\n", "--------");

    return 0;
}
