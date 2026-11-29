# Pointers in C

## 1. Introduction to Pointers

A pointer is a special variable that stores the memory address of another variable.

Unlike normal variables, which store values, pointers store addresses.

## 2. Why Do We Use Pointers?

- They allow direct access to memory locations.
- They help produce compact and efficient code.
- They support dynamic memory allocation.
- They are useful when working with arrays, structures and functions.
- They allow functions to access and modify variables through their addresses.

## 3. How to Use Pointers?

There are three basic operations:

1. Declare a pointer variable.
2. Assign the address of a variable to the pointer.
3. Access the value stored at that address.

## 4. Pointer Declaration

General syntax:

    data_type *pointer_name;

Examples:

    int *ptr;
    float *ptr;
    char *ptr;

The data type specifies the type of variable the pointer points to.

## 5. Pointer Operators

### Address-of Operator (&)

The `&` operator gives the memory address of a variable.

Example:

    int a = 10;
    int *ptr;

    ptr = &a;

Here, `ptr` stores the address of `a`.

### Dereference Operator (*)

The `*` operator accesses the value stored at the address held by a pointer.

Example:

    int a = 10;
    int *ptr = &a;

    printf("%d", *ptr);

Output:

    10

## 6. Understanding Pointers

Consider:

    int a = 10;
    int *ptr = &a;

| Expression | Meaning |
|---|---|
| `a` | Value of the variable |
| `&a` | Address of the variable |
| `ptr` | Address stored in the pointer |
| `*ptr` | Value at the stored address |

A normal variable stores a value, whereas a pointer variable stores an address.

## 7. Important Points About Pointers

- A pointer is a variable that stores a memory address.
- A pointer must be declared before it is used.
- The `&` operator obtains the address of a variable.
- The `*` operator accesses the value at the stored address.
- Pointers can point to different data types.
- A pointer can be initialized to `NULL` when it does not point to a valid object.
- The value of a null pointer is not necessarily represented by an all-zero bit pattern.
- A null pointer must not be dereferenced.

## 8. Pointer Arithmetic

C supports certain arithmetic operations on pointers.

- Increment (`++`)
- Decrement (`--`)
- Addition of an integer
- Subtraction of an integer
- Subtraction of two pointers referring to elements of the same array

Pointer arithmetic depends on the data type.

For example, incrementing an integer pointer moves it to the next integer element.

Pointer addition, multiplication and division between two pointers are not allowed.

## 9. Types of Pointers in C

1. **NULL Pointer:** A pointer that does not point to a valid object or function.
2. **Dangling Pointer:** A pointer that refers to an object whose lifetime has ended.
3. **Generic Pointer:** A `void *` pointer that can hold the address of objects of different data types.
4. **Wild Pointer:** An uninitialized pointer containing an indeterminate value.
5. **Function Pointer:** A pointer that stores the address of a function.

Other terms found in older C programming material:

- Near Pointer
- Far Pointer
- Huge Pointer

These are associated with older memory models and are not used in modern standard C.

## Key Takeaways

- Pointers store memory addresses.
- `&` is used to obtain an address.
- `*` is used to dereference a pointer.
- Pointers are important for memory management and low-level programming.
