#include <stdio.h>//find an element in an array using linear search
int main()
{
int n;
int search=0;
int index;
printf("Enter the number of elements\n");
scanf("%d", &n);
int arr[n];
printf("enter elements\n");
for(int i=0; i<n; i++)
{
    scanf("%d", &arr[i]);
}
int a;
printf("Enter the element to be searched\n");
scanf("%d",&a);
for(int i=0; i<n; i++)
{
    if(arr[i]==a)
    {
        search=1;
        index=i;
        break;
    }
}
if(search=1)
{
    printf("element is found at index %d", index);
}
else{
    printf("element is not found");
}
}