#include <stdio.h>
int main(){
    int num,r;
    int even=0, odd=0;
    scanf("%d", &num);
    while(num>0){
        r=num%10;
        if(r%2==0){
            even++;
        }
        else{
            odd++;
    }
    num=num/10;


}
printf("%d %d", even, odd);
}