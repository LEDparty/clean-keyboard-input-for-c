//header only library 

#ifndef MANUAL_INPUT_H
#define MANUAL_INPUT_H

#include<stdio.h>

#define MINPUT_MAX 5000
#define MINPUT_MIN 500

//for use inside the other functions, and if you want to
//use it with the C standard library functions.
static void clear_buffer()
{
	int c;

	while( (c = getchar() ) != '\n' && c != EOF);
}

static char input_char()
{
    int length = 0;
    char character;

	//handle input
	scanf("%c", &character);

	//run getchar() automatically as long as there are
	//stray characters to fill it, only to throw away the
	//input when input_char runs its course
	clear_buffer();
	
	return character;
}

static long double input_float()
{
    int length = 0;
    long double fpoint;

	//use %Lg to trim away the zeroes in parent function,
	//long double is used so that any floating point can be
	//handled
	scanf("%Lf", &fpoint);

	clear_buffer();

	return fpoint;
}

static int input_int()
{
    int length = 0;
    int integer;

	scanf("%d", &integer);

	clear_buffer();

	return integer;
}

//take size and array name from controlling function, but truncates string
//space reserved to only what's necessary
static int input_string(char *string, int size)
{
	int c;
	int i = 0;

	//runs as long as newline and EOF aren't triggered, and
	//as long as i is less than size
	while( ( c = getchar() ) != '\n' && c != EOF
			&& (i < (size - 1) ) )
			{
				string[i++] = c;
			}

	string[i] = '\0';

	//under the error condition that the user enters more
	//characters than the above loop can handle (size - 1),
	//we still need to get rid of the remaining characters
	//from stdin. getchar() consumes anything left over.
	if (c != '\n' && c != EOF)
	{
		clear_buffer();
	}
	
	//incremented so that i matches the buffer size the user
	//expects
	return ++i;
}

#endif
