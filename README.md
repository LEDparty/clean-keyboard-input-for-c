# Library for easy command line input

It's irritating to always have to empty standard input when
using normal functions in C's stdio library. When you use
these functions, the common solution (using a while loop to
consume each leftover character) is built in to each call.
Here are examples of how you should use the functions:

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
drain functions are defending against.  

For file input, the ```fgets()``` function is still the
best possibility I know of and won't conflict with this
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
