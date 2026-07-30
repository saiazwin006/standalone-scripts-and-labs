#include <stdio.h>
#include <string.h>

int main()
{
	char input[100];
	char buffer[10];
	printf("\n---Buffer Overflow Demonstration---\n");
	printf("Enter your name: ");
	scanf("%s", input);
	printf("Hello, %s!", input);
	/*Unsafe copy*/
	strcpy(buffer, input);
	printf("\nStored name in buffer: %s\n", buffer);
	printf("\nProgram Executed Successfully!\n");
	return 0;
}