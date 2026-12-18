//header only library 

#ifndef MANUAL_INPUT_H
#define MANUAL_INPUT_H

#include<stdio.h>
//stdlib possibly for more exit conditions
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

#define MINPUT_MAX 5000
#define MINPUT_MIN 500

static char input_char()
{
    char leftover[MINPUT_MAX];
    int length = 0;
    char character;
    char c;

	//handle input
	scanf("%c", &character);

	//run getchar() automatically as long as there are
	//stray characters to fill it, only to throw away the
	//input when input_char runs its course
    while( (c = getchar() ) != EOF)
    {
        leftover[length++] = c;
		//end loop when it's done consuming characters
        if(c == '\n')
        {
            break;
        }
    }
	
    leftover[length] = '\0';

	return character;
}

static long double input_float()
{
    char leftover[MINPUT_MAX];
    int length = 0;
    long double fpoint;
    char c;

	//use %Lg to trim away the zeroes in parent function,
	//long double is used so that any floating point can be
	//handled
	scanf("%Lf", &fpoint);

    while( (c = getchar() ) != EOF)
    {
        leftover[length++] = c;

        if(c == '\n')
        {
            break;
        }
    }
	
    leftover[length] = '\0';

	return fpoint;
}

static int input_int()
{
    char leftover[MINPUT_MAX];
    int length = 0;
    int integer;
    char c;

	scanf("%d", &integer);

    while( (c = getchar() ) != EOF)
    {
        leftover[length++] = c;

        if(c == '\n')
        {
            break;
        }
    }
	
    leftover[length] = '\0';

	return integer;
}

//take size and array name from controlling function, but truncates string
//space reserved to only what's necessary
static int input_string(char *string, int size)
{
    char leftover;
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
		while( (c = getchar() ) != '\n' && c != EOF);
	}
	
	//incremented so that i matches the buffer size the user
	//expects
	return ++i;
}

#endif
