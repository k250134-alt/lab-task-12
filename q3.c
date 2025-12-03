/*Define a structure Student with name and marks members. Create a dynamic array
of Student structures based on user input. Read data for each student and then display students
who scored more than 75 marks.*/
#include<stdio.h>
#include<stdlib.h>
struct students{
	char name[20];
	int marks;
};
int main()
{
	int n;
	printf("Enter number of students ");
	scanf("%d",&n);
	struct students*ptr;
    ptr=(struct students*)malloc(n*sizeof(struct students));
	int i;
	for(i=0;i<n;i++)
	{
		printf("Enter name of student %d : ",i+1);
		scanf("%s",ptr[i].name);
		printf("Enter marks of student %d : ",i+1);
		scanf("%d",&ptr[i].marks);
	}
	printf("\n-------PRINTING---------\n");
	for(i=0;i<n;i++)
	{
		printf(" name of student %d : %s\n",i+1,ptr[i].name);
		printf(" marks of student %d : %d\n",i+1,ptr[i].marks);
	}
	free(ptr);
	
}

