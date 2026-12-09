//search an element in the matrix
#include <stdio.h>
int main()
{
    int matrix[3][3];
    int key;
    printf("enter the elements in 3x3 matrix");
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            scanf("%d",&matrix[row][col]);
        }
    }
    printf("enter the elements to be searched");
    scanf("%d", &key);
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(matrix[i][j]==key)
            {
                c=1;
                break;

            }
        }
    }
    if(c==0)
    printf("element not found");
    else printf("element found at (%d %d)",i,j);
}