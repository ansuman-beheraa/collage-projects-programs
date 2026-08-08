#include<stdio.h>
int main()
{
    int a[100],size,num,pos,i;
    printf("Enter the size of array: ");
    scanf("%d",&size);
    printf("Enter the number to be inserted: ");
    scanf("%d",&num);
    printf("Enter the position where the number is to be inserted: ");
    scanf("%d",&pos);
    if(size>a[100])
    {1;i>=pos-1;i--)
        {
            a[i+1]=a[i];
        }
        a[pos-1]=num;
        size++;
        printf("The new array is: ");
        for(i=0;i<size;i++)
        {
            printf("%d ",a[i]);
        }
    }
}