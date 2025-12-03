/*Write a program that asks the user for the size of an integer array, dynamically allocates memory
for it, reads integers from the user to fill the array, and then prints all elements. Finally, free the
allocated memory.*/
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int*ptr,n;
	printf("Enter size of an integer array : ");
	scanf("%d",&n);
	ptr=(int*)malloc(n*sizeof(int));
	int i;
	if(ptr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }
	for(i=0;i<n;i++)
	{
		printf("Enter element %d : ",i+1);
		scanf("%d",&ptr[i]);
	}
	for(i=0;i<n;i++)
	{
		printf("Element %d : %d\n",i+1,ptr[i]);
	}
	free(ptr);
}
