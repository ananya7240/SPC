#include <stdio.h>
int main()
{
    int arr[6]={1,2,3,4,5,6};
    int len = sizeof(arr)/ sizeof(arr[0]);//len tells the number of elements 
    printf("%d\n", len);
    for(int i=0; i<len; i++)
    {
        printf("%d", arr[i]);
    }
   // int len = arr.length();
   // printf("%d", len);
    printf("%d", arr[2]);
    printf("%d", arr[5]);
    
    //to input
    int n;
    scanf("%d", &n);

    int a[n];

    for(int i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }

}