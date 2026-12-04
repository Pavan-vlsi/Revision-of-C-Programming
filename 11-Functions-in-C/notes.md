# Functions in C

## 1. Introduction to Functions

A function is a block of statements that performs a particular task.

A C program does not execute a function directly. The function must be invoked or called. When a function is called, program control moves to its function body and executes the statements inside it.

Every C program has at least one function, which is the `main()` function.

### Why Do We Use Functions?

When the same task needs to be performed multiple times in a program, we have two options:

1. Write the same set of statements every time the task is required.
2. Create a function to perform the task and call it whenever needed.

Using functions avoids rewriting the same code repeatedly and makes programs easier to manage.

## 2. Advantages of Functions

- **Improves readability:** Makes the program easier to understand.
- **Code reusability:** The same function can be used multiple times and in different programs.
- **Easy debugging:** Errors can be traced and corrected more easily.
- **Reduces code duplication:** Repeated statements are replaced with function calls.
- **Modularity:** A large program can be divided into smaller modules, making development and maintenance easier.

## 3. Types of Functions in C

There are two types of functions:

1. Built-in Functions
2. User-Defined Functions

### A. Built-in Functions

Built-in functions are also called library functions.

These functions are provided by library developers and are stored in library files.

Examples:
- `printf()`
- `scanf()`
- `clrscr()`
- `strcpy()`

These functions can be used by including the appropriate header files.

### B. User-Defined Functions

Functions created by the programmer to perform a particular task are known as user-defined functions.

**Advantages of User-Defined Functions:**

- Programs become easier to understand, maintain and debug.
- Code can be reused in other programs.
- Large programs can be divided into smaller modules.
- Different programmers can work on separate modules.

## 4. Function Call and Function Definition

A function definition contains the statements that perform a particular task.

A function call invokes that function and transfers program control to its body.

For example:

- `add()` is the function name.
- Calling `add()` from `main()` invokes the function.
- The statements inside `add()` execute when it is called.

After the function finishes execution, control returns to the calling function.

## 5. Types of User-Defined Functions Based on Arguments and Return Values

Based on whether a function accepts arguments and returns a value, there are four types:

### 1. No Arguments and No Return Value

- The function does not accept any arguments from the calling function.
- It does not return any value.
- It performs the required task independently.

Example: `void add()`

### 2. No Arguments and With Return Value

- The function does not accept any arguments.
- It performs the required operation.
- It returns a value to the calling function using `return`.

Example: `int add()`

### 3. With Arguments and No Return Value

- The function accepts arguments from the calling function.
- It performs the required operation.
- It does not return any value.

### 4. With Arguments and With Return Value

- The function accepts arguments from the calling function.
- It performs the required operation.
- It returns the result to the calling function.

## Key Points to Remember

- Every C program must have a `main()` function.
- Functions help avoid code repetition.
- Library functions are provided through libraries.
- User-defined functions are created by programmers.
- A function call transfers control to the called function.
- The `return` statement sends a value back to the calling function when the function has a return value.
- Functions can be classified into four types based on arguments and return values.
