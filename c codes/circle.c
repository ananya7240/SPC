#include <stdio.h>
#define PI 3.14
int main() {
    float r;
    printf("Enter radius of the circle:");
    scanf("%f", &r);
    float area= PI*r*r;
    float c= 2*PI*r;
    printf("%.2f %.2f", area, c);
}