#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void reverse(char* str)
{
    if (*str == '\0')
        return;

    reverse(str + 1);
    printf("%c", *str);
}

int main()
{
    char *ptr;
    int n;
    printf("Enter maximum size of string: ");
    scanf("%d", &n);
    getchar();

    ptr = (char*)malloc((n + 1) * sizeof(char));
    if(ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }
	printf("Enter a string: ");
    scanf("%[^\n]", ptr); 
    printf("Reversed string:\n");
    reverse(ptr);
    free(ptr);
    return 0;
}

