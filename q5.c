/*Read two strings from the user, dynamically allocate memory for a third string that will contain
the concatenation of both strings, and then display the result.*/
/*Question 5:
Read two strings from the user, dynamically allocate memory for a third string that will contain
the concatenation of both strings, and then display the result.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	char *str;
	char *str1;
	char *result;
	int length;
	int length1;
str=(char*)malloc(10*sizeof(char));
str1=(char*)malloc(10*sizeof(char));
	length=strlen(str);
	length1=strlen(str1);
	fgets(str, length, stdin);
	fgets(str1, length1, stdin);
    result = (char*)malloc((length + length1 + 1) * sizeof(char));
    strcpy(result, str);
    strcat(result, str1);
    printf("Concatenated string: %s\n", result);
    free(str);
    free(str1);
    free(result);

    return 0;
}
