#include <stdio.h>
int main(){
    float a,b,c,d,e;
    printf("Enter 5 numbers:");
    scanf("%f %f %f %f %f", &a, &b, &c, &d, &e);
    float avg= (a+b+c+d+e)/5;
    printf("%.2f", avg);

}