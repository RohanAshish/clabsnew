#include<stdio.h>
#define MAX_SIZE 1000
int main()
{
int arr[MAX_SIZE];
int i,N;

printf("enter the size of array:\n");
scanf("%d", &N);
printf("enter %d elements in the arrays:\n",N);
for (i=0;i<N; i++)
{
    scanf("%d", &arr[i]);
}
printf("\n Elements in array are\n");
for (i=0; i<N; i++)
{
    printf("%d\n", arr[i]);
}


    return 0;
}