# histsh
A minimal command history tracker in C.

## What it does
- Stores commands in a heap-allocated pointer array
- Supports `history` to print and `clear` to free all entries

## Concepts demonstrated
- Dynamic memory allocation (calloc/free)
- Array of pointers to strings
- Forward declarations and global state in C

## Build
gcc history.c -o histsh
./histsh
