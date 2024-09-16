# memcorr
Memory Corruption examples - lectures 5-7

In order to "work" you will need to use the following gcc flags with these files on Linux:

```
-fno-stack-protector -no-pie
```

on MacOS (or to compile with clang on Linux) the right flags are:

```
-fno-stack-protector -fno-sanitize=address -D_FORTIFY_SOURCE=0 -Wl,-no_pie
```

The examples from lecture 5 are:
* [buff4.c](buff4.c) - a trivial memory corruption bug
* [func.c](func.c)  - the stack smashing example from slides 5-7
* [uaf.c](uaf.c) - the "use after free" illustration

The examples from lecture 6 are:
* [fmt2.c](fmt2.c) - a format string example
* [ret2libc.c](ret2libc.c) - illustration of a ret2libc-style attack
* [cookie.c](cookie.c) - an illustration of a bug that "writes past" a stack cookie
* [vtablestack.cpp](vtablestack.cpp) - overwriting the vtable pointer of a `victim` object so that calling its `tbr` (to be replaced) member calls the `perp::tbr` member instead. Differing behavior on gcc and clang.
* [layout.c](layout.c) - prints the addresses of objects on the heap, stack, code segment, and data segment. Illustrates the effects of ASLR when run multiple times.

The examples from lecture 7 are:
* [stackprotector.c](stackprotector.c) - illustrates the effect of compiling with `-fstack-protector`
* [fortify.c](fortify.c) - illustrates the effect of `-D_FORTIFY_SOURCE` compiler flag
* [cfi.c](cfi.c) - illustrates the effect of `-fsanitize=cfi` on Linux with a sufficiently recent `clang`. Also needs flags `-flto -fvisibility=hidden` to compile.
  
