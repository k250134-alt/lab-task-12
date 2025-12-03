/*Question 7:
Create a recursive function that checks whether a given string is a palindrome (reads the same
forwards and backwards). The function should return 1 if palindrome, 0 otherwise. Ignore case
sensitivity.*/
#include<stdio.h>
int palindrome(char *string,char right,char left)
{
	if(right<=left)
	return 1;
	if(string[right]==string[left])
	  return palindrome(string,left+1,right-1);
}
int main()
{
	char string[12]="racecar";
	if(palindrome(string,1,6))
	{
		printf("the given string is palindrome\n");
	}
	else
	{
		printf("the given string is not palindrome");
	}
}
