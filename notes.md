# Notes on The C Programming Language - 2nd Edition

## Table of Contents
1. [Compilation](#compile-command)
2. [Chapter 1](#chapter-1)


## Compilation
Here is the command to compile the test files:
```
gcc file.c -o ./prog/filename
```
To run:
```
./prog/filename
```

## Chapter 1
### 1.1 & 1.2
Normal stuff i know, how to:
- compile
- types
  - Depends on number of bits
    - int: typically 4 bytes (32 bits)
    - float: typically 4 bytes (32 bits)
    - char: typically 1 byte (8 bits)
    - short: typically 2 bytes (16 bits)
    - long: typically 8 bytes (64 bits)
    - double: typically 8 bytes (64 bits)

- initialize a var
  - Example: ```int a, b;```
- create a function
  - Example:
    ```c
    int sum(int a, int b) {
        return a + b;
    }
    ```
- printf
  - Example: ```printf("Hello, World!\n");```
- comments
  - Example: ```// This is a comment```
- while loop
  - Example: 
    ```c
    int i = 0;
    while (i < 10) {
        printf("%d\n", i);
        i++;
    }
    ```

### 1.3 
- for loop
  - Example:
    ```c
    for (int i = 0; i < 10; i++) {
        printf("%d\n", i);
    }
    ```


### 1.4 
- symbolic constants (define)
  
  - Example:
    ```c
    #define MIN 1
    #define MAX 100
    ```

### 1.5
- input out put getChar putCHar
- EOF


### Programs
- ctoF (Ch1.1 - 1.4)
  - To compile: ```gcc ctoF.c -o ./prog/ctoF```
  - To run: ```./prog/ctoF```
- getPutChar (Ch1.5)
  - To compile: ```gcc getPutChar.c -o ./prog/getPutChar```
  - To run: ```./prog/getPutChar```
- eCounter (Ch1.5)
  - To compile: ```gcc eCounter.c -o ./prog/eCounter```
  - To run: ```./prog/eCounter```