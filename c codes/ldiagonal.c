//wap to find the sum of left diagonal
#include <stdio.h>
int main()
{
    int matrix[3][3];
    int sum=0;
    printf("enter the elements in 3x3 matrix");
    for(int row=0;row<3;row++)
    {
        for(int col=0; col<3; col++)
    {
        scanf("%d",&matrix[row][col]);
    }
for(int i=0;i<3;i++)
{
    sum+=matrix[i][i];
}
printf("the sum of left diagonal is %d", sum);
}