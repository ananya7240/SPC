//wap to find max element in an array
#include <stdio.h>
int main()
{
    int n, max;
    max=0;
    printf("Enter the number of elements in an array");
    scanf("%d", n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",arr[i]);
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    printf("Greatest element is %d\n", max);
    

}