#Library for easy command line input

The C standard library's input functions are unfortunately
annoying to deal with: you have to always make your own
code to deal with the fact that stray characters get left
inside of standard input. While it's fairly simple to add
`while(getchar() != '\n'), or variations on the same trick,
I don't think C programmers should always have to remember
this whenever they want to make a command line application.
Making complicated programs puts a lot of strain on your
critical reasoning skills, the C standard library gives a
ton of flexibility for accepting input, but most of the
time the design requirements for the input itself are very
straightforward and simple.

This repository contains some functions you can use to
collect user input that drain the standard input buffer
every single time you use them. **It's not meant for entire
file input, nor is it meant to be used with the ctrl + D
key**. These functions are used to collect values and
strings:

```
char <variable> = input_char();
int <variable> = input_int();
float <variable> = input_float();

char array[<space-reserved>];
input_string(<array-name>, <space-reserved>);
```

If you use these functions in your program, **do not pair
them with ```getchar()``` or ```scanf()```**, since they
still introduce the same issues that these standard input
drain functions are defending against. With
```input_float()```, ```input_int()```, and
```input_char()```, ```scanf()``` is used inside of them for easy
type casting, and in all of the functions in this library,
a ```getchar()``` is used to drain standard input.
```input_string()``` uses separate iterations of
```getchar()``` to handle input. 

For file input, the ```fgets()``` function is still the
best possibility i know of and won't conflict with this
library's input functions, and the other C standard library
functions all respond to the ctrl + D key differently, so I
would not recommend using it for input. ```getchar()```
seems to respond to ctrl + D the most safely and
predictably, but it's not a good habit to use that keypress
unless you know what you're doing in my opinion.

# Run the demo

<!--
before writing this part, CHANGE THESE INSTRUCTIONS:
```
git clone https://github.com/LEDparty/voice-timer
cd voice-timer
sudo install timer.sh /usr/local/bin
```
-->

# Installation and usage options

I decided to go the simplest and least annoying route for
this library since it's pretty simple: the functions are
all inside of a clear text header only library, so you
don't need to compile an extra C file along with main, and
if you fallow my system installation instrucitons below,
then you can simply put ```#include<manual_input.h>``` in
whatever C files you want.

in /usr/local/lib

