#include <stdio.h>
int main()
{
    int n, min;
    min=0;
    printf("Enter the number of elements in an array\n");
    scanf("%d", &n);
    int arr[n];
    printf("enter the elements\n");
    for(int i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    min=arr[0];
    for(int i=1; i<n; i++)
    {
        if(arr[i]<min)
        min=arr[i];

    }
    printf("Smallest element is %d\n", min);

}