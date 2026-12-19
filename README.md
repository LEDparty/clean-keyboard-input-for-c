# Library for easy command line input

The C standard library's input functions are unfortunately
annoying to deal with: you have to always make your own
code to deal with the fact that stray characters get left
inside of standard input. While it's fairly simple to add
```while(getchar() != '\n')```, or variations on the same
trick, I don't think C programmers should always have to
remember this whenever they want to make a command line
application.  Making complicated programs puts a lot of
strain on your critical reasoning skills, and while the C
standard library gives you a ton of flexibility for
accepting input, most of the time the design requirements
for the input itself are very straightforward and simple...
and this doesn't need to get in the way of your program.

This repository contains some functions you can use to
collect user input that drain the standard input stream
every single time you use them. **It's not meant for entire
file input, nor is it meant to be used with the ctrl + D
key**. These functions are used to collect values and
strings:

```
char <variable> = input_char();
int <variable> = input_int();
float <variable> = input_float();

char array[<space-reserved>];
//"int size = input_string..." to return new size
input_string(<array-name>, <space-reserved>);
```

If you use these functions in your program, **do not pair
them with ```getchar()``` or ```scanf()```**, since they
still introduce the same issues that these standard input
drain functions are defending against. With
```input_float()```, ```input_int()```, and
```input_char()```, ```scanf()``` is used inside of them
for easy type casting, and in all of the functions in this
library, a ```getchar()``` loop is used to drain standard
input.  ```input_string()``` uses separate iterations of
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

Before you commit to using this library in your C programs,
you should run the demo and scrutinize the code to see if
it's going to work for you. There are less than 170 lines
of actual C code in this repository, and so far I don't see
any reason to grow the project, so take your time to
scrutinize what you're getting into before causing yourself
any headaches.

To run the demo, copy this into your terminal:

```
git clone https://github.com/LEDparty/clean-keyboard-input-for-c
cd clean-keyboard-input-for-c
make
./example
```

This step doesn't require sudoing, and the whole repository
can easily be removed with the rm command if you don't like
it. I'm assuming that you know how to install the C
programming build essentials, which is necessary for the
program to run.

# Installation and usage options

I decided to go with the simplest and least annoying route
for this library: the functions are all inside of a clear
text header only library, so you don't need to compile an
extra C file along with main, and if you follow my system
installation instructions below, then you can simply put
```#include<manual_input.h>``` in whatever C files you
want.

When you want to try using this library in your projects,
after you installed the example, just run this, and you are
home free:

```
sudo cp ~/clean-keyboard-input-for-c/manual_input.h /usr/local/include
```

The header file just needs to go into any directory that
your compiler recognizes as a system location for header
files. If you're using gcc, then this snippet of code will
show you which ones it uses:

```
echo | gcc -E -Wp,-v -
```

Happy coding! Don't let C's memory catastrophes ruin your
life.
