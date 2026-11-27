# Strings in C Programming

## 1. Introduction to Strings

A string is a sequence of characters terminated by a special null character (`'\0'`).

In C, strings are represented using character arrays. Unlike some other programming languages, C does not have a separate built-in string data type.

Each character occupies one byte, and the null character indicates the end of the string.

### Example

    char name[10] = "Pavan";

The array contains:

| Index | 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|---|
| Character | P | a | v | a | n | \0 |

Although the string contains five visible characters, six character positions are required, including the null terminator.

## 2. Declaration of Strings

A string is declared using a character array.

### Syntax

    char string_name[size];

### Examples

    char name[20];
    char college[30];
    char city[15];

The declared size determines the maximum number of characters the array can hold, including the null terminator when storing a valid string.

## 3. Initialization of Strings

Strings can be initialized in different ways.

### Method 1: Using a String Literal

    char name[10] = "Pavan";

The compiler automatically adds the null character at the end.

### Method 2: Without Specifying Array Size

    char name[] = "Pavan";

The compiler automatically determines the array size, including the null terminator.

### Method 3: Using Individual Characters

    char name[] = {'P', 'a', 'v', 'a', 'n', '\0'};

The null character must be explicitly included when initializing a character array this way to represent a valid C string.

## 4. Input and Output of Strings

C provides different methods to read and display strings.

### Using scanf()

    scanf("%s", name);

- Reads characters until whitespace is encountered.
- Does not read spaces within a string.
- Requires a sufficiently large destination array.

### Using printf()

    printf("%s", name);

The `%s` format specifier is used to display a string.

### Using fgets()

    fgets(name, sizeof(name), stdin);

- Reads a line of input, including spaces.
- Reads at most one less than the specified buffer size.
- Adds a null terminator to the input.
- May retain the newline character if there is space in the buffer.

## 5. String Handling and Manipulation

C provides several standard library functions to perform string operations.

These functions are declared in the header file:

    #include <string.h>

The commonly used string functions include:

1. strlen()
2. strcpy()
3. strncpy()
4. strcat()
5. strncat()
6. strcmp()
7. strncmp()
8. strchr()
9. strstr()

## 6. strlen() – String Length

The `strlen()` function calculates the length of a string.

### Syntax

    strlen(string_name);

### Example

    strlen("Pavan");

**Output:** 5

Important points:

- Returns the number of characters in a string.
- Does not include the null terminator in the count.
- Its return type is `size_t`.

## 7. strcpy() – String Copy

The `strcpy()` function copies the source string into the destination string, including the terminating null character.

### Syntax

    strcpy(destination, source);

### Example

    char source[] = "Hello";
    char destination[10];

    strcpy(destination, source);

After execution, the destination contains `"Hello"`.

**Important:** The destination array must have sufficient space to store the copied string, including the null terminator.

## 8. strncpy() – Limited String Copy

The `strncpy()` function copies at most a specified number of characters from the source string.

### Syntax

    strncpy(destination, source, n);

Important points:

- Copies at most `n` characters.
- If the source is shorter than `n`, the remaining destination positions are filled with null characters.
- If the source length is equal to or greater than `n`, the destination may not be null-terminated.

Therefore, additional care is required when using `strncpy()`.

## 9. strcat() – String Concatenation

The `strcat()` function joins two strings by appending the source string to the end of the destination string.

### Syntax

    strcat(destination, source);

### Example

    char a[20] = "Hello ";
    char b[] = "World";

    strcat(a, b);

After execution, `a` contains `"Hello World"`.

**Important:** The destination array must have enough space for both strings and the terminating null character.

## 10. strncat() – Limited String Concatenation

The `strncat()` function appends at most a specified number of characters from the source string to the destination string.

### Syntax

    strncat(destination, source, n);

Important points:

- Appends at most `n` characters.
- Adds a null terminator after the appended characters.
- The destination must have sufficient remaining capacity.

## 11. strcmp() – String Comparison

The `strcmp()` function compares two strings lexicographically.

### Syntax

    strcmp(string1, string2);

### Return Values

| Return Value | Meaning |
|---|---|
| 0 | Both strings are equal. |
| Negative value | First string is lexicographically smaller. |
| Positive value | First string is lexicographically greater. |

The comparison is based on the character values and stops when a difference is found or a terminating null character is reached.

**Important:** `strcmp()` is case-sensitive.

For example, `"Apple"` and `"apple"` are not equal.

## 12. strncmp() – Limited String Comparison

The `strncmp()` function compares at most a specified number of characters between two strings.

### Syntax

    strncmp(string1, string2, n);

It returns:

- 0 if the compared portions are equal.
- A negative value if the first differing character in the first string has a smaller value.
- A positive value if the first differing character in the first string has a greater value.

## 13. strchr() – Character Search

The `strchr()` function searches for the first occurrence of a specified character in a string.

### Syntax

    strchr(string_name, character);

It returns a pointer to the first occurrence of the character. If the character is not found, it returns NULL.

## 14. strstr() – Substring Search

The `strstr()` function searches for the first occurrence of a substring within another string.

### Syntax

    strstr(main_string, substring);

It returns a pointer to the first occurrence of the substring. If the substring is not found, it returns NULL.

## 15. String Traversal

String traversal means accessing each character of a string one by one.

It is commonly performed using loops.

The traversal continues until the null character (`'\0'`) is encountered.

String traversal is useful for:

- Counting characters.
- Counting vowels and consonants.
- Reversing strings.
- Searching for characters.
- Changing character case.

## 16. Difference Between Character Arrays and Strings

| Character Array | String |
|---|---|
| Stores characters. | Stores a sequence of characters terminated by `'\0'`. |
| Does not necessarily require a null terminator. | Must have a null terminator to be a valid C string. |
| Can contain arbitrary character data. | Represents text as a null-terminated sequence. |

## 17. Important Points

- C does not provide a separate built-in string data type.
- Strings are represented using character arrays.
- Every valid C string ends with `'\0'`.
- The null terminator is not included in the string length.
- `strlen()` calculates string length.
- `strcpy()` copies strings.
- `strcat()` joins strings.
- `strcmp()` compares strings.
- `strchr()` searches for a character.
- `strstr()` searches for a substring.
- String handling functions are declared in `<string.h>`.
- Destination arrays must have sufficient capacity during copy and concatenation operations.
- String comparison is case-sensitive when using `strcmp()`.
