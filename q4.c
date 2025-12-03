#include<stdio.h>
#include<stdlib.h>
int main()
{
int *ptr;
int i;
int n=5;
ptr = (int*)calloc(n, sizeof(int));
printf("****************************\n");
printf("***********calloc**********\n");
for(i=0;i<n;i++)
{
	scanf("%d",ptr+i);
}
for(i=0;i<n;i++)
{
	printf("%d\n",*(ptr+i));
}
free(ptr);
printf("***********************************\n");
ptr=(int*)malloc(n*sizeof(int));
printf("-********malloc********\n");
for(i=0;i<n;i++)
{
	scanf("%d",ptr+i);
}
for(i=0;i<n;i++)
{
	printf("%d\n",*(ptr+i));
}
free(ptr);
}
