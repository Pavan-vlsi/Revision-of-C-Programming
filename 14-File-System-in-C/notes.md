# File System in C

## 1. Introduction to Files

A file represents a sequence of bytes stored on a storage device, regardless of whether it is a text file or a binary file.

C programming provides access to high-level functions as well as low-level operating system calls to handle files on storage devices.

C uses library functions to perform file input/output operations. These functions interact with the operating system to access files.

### How File Handling Works

The basic interaction takes place through:

1. Our Program
2. C Library Functions
3. Operating System (OS)
4. Storage Device (Disk)

The C library provides functions for file operations, while the operating system handles the actual interaction with the storage device.

## 2. Why Is a File System Important?

Real-life applications often involve handling large volumes of data. Console-oriented input/output operations have two major limitations:

- Handling large amounts of data through terminals becomes cumbersome and time-consuming.
- Data entered through a program is generally lost when the program terminates or the computer is turned off.

Files provide a flexible way to store data permanently on storage devices and retrieve it whenever required.

## 3. File Operations

Different operations can be performed on a file:

1. **Creation:** Creating a new file.
2. **Opening:** Opening an existing file for use.
3. **Reading:** Retrieving data from a file.
4. **Writing:** Storing data in a file.
5. **Seeking:** Moving to a specific location within a file.
6. **Closing:** Closing a file after completing the required operations.

## 4. File Operation Functions in C

C provides several library functions to perform file operations.

| Function | Operation |
|---|---|
| `fopen()` | Creates a new file or opens an existing file. |
| `fclose()` | Closes a file that has been opened. |
| `getc()` | Reads a character from a file. |
| `putc()` | Writes a character to a file. |
| `fprintf()` | Writes formatted data to a file. |
| `fscanf()` | Reads formatted data from a file. |
| `getw()` | Reads an integer from a file. |
| `putw()` | Writes an integer to a file. |
| `fseek()` | Sets the file position to a desired location. |
| `ftell()` | Returns the current position in a file. |
| `rewind()` | Moves the file position to the beginning. |

## 5. Important Points

- Files are used to store data permanently.
- File handling allows data to be retrieved even after a program terminates.
- C provides library functions for file input/output operations.
- A file can be opened, read, written, repositioned and closed.
- Not all files have the same capabilities. For example, disk files can support random access, whereas some printers cannot.
- All C streams provide a common interface, but the underlying files and devices may have different capabilities.

## Key Takeaways

- File handling provides permanent data storage.
- `fopen()` and `fclose()` are used to open and close files.
- `getc()` and `putc()` handle character input/output.
- `fprintf()` and `fscanf()` handle formatted data.
- `fseek()`, `ftell()` and `rewind()` are used for file positioning.
