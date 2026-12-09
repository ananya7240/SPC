//wap to find the count of odd elements
#include <stdio.h>
int main()
{
    int n,odd;
    odd=0;
    printf("Enter the number of elements");
    scanf("%d", n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", arr[i]);
        if(arr[i]%2==1)
        odd++;
    }
    printf("the number of odd elements %d\n", odd);
}