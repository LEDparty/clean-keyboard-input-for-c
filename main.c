//demonstration page for the library
//no license, just do whatever you want with it

#include<stdio.h>
#include<stdlib.h>
#include"manual_input.h"

int main()
{
	printf("Enter a string: ");
	char string[MINPUT_MAX];
	int size = input_string(string, MINPUT_MAX);

	printf("Enter string (one last time): ");
	char string2[MINPUT_MAX];
	int size2 = input_string(string2, MINPUT_MAX);

	printf("Enter a character: ");
	char character = input_char();
	printf("Returned %c\n", character);
	
	//tested twice as it's very common for C programming to
	//have this issue when a character is collected twice
	//when input repeats
	printf("Enter a character again: ");
	character = input_char();
	printf("Returned %c\n", character);

	printf("Enter a floating point number: ");
	long double fpoint = input_float();
	printf("Returned %Lg\n", fpoint);

	printf("Enter an integer: ");
	int integer = input_int();
	printf("Returned %d\n", integer);

	printf("\nCongratulations! Here's your first string:\n\n");

	for(int i = 0; i < size; i++)
	{
		printf("%c", string[i]);
	}

	printf("\n\nHere's your second string:\n\n");

	for(int i = 0; i < size2; i++)
	{
		printf("%c", string2[i]);
	}

	printf("\n");
}
