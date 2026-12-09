#include <stdio.h>
#include <math.h>
int main(){
    int p,r,t;
    printf("enter time principal and rate of interest\n");
    scanf("%d %d %d", &p, &r, &t);
    float amount=(float) (p*pow(1+(float)r/100,t));

    printf("");

}