#include <stdio.h>
int main()
{
    //0 1 0 3 12 0
    //1 3 12 0 0 0
    int arr[100],n,i;
    int index=0;
    printf("Enter array size :");
    scanf("%d", &n);
    if(n<1||n>100)
    {
        printf("Invalid array size\n");
        return 0;
    }
    printf("Enter array elements:");
    for(i=0;i<n;i++)
    {
        if(arr[i]!=0){
           if(arr[i]!=0)
        {
            arr[index]=arr[i];
            index++;
        }        
    }
    while(index<=n)
    {
        arr[index]=0;
        index++;
    }
    printf("After rearranging:\n");
    for(i=0;i<n;i++)
    {
        printf("%d",arr[i]);
    }
}