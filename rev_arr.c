#include<stdio.h>
int main()
{
    int arr[5]={2,5,7,8,4};
    int *start=arr;
    int *end=arr+4;
    int temp;

    while(start<end)
    {
        temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
    for(int i=0; i<5; i++)
    printf("%d",arr[i]);
    return 0;
}