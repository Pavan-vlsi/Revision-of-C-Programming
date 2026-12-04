# Union in C

## 1. Introduction to Union

A union is a user-defined data type in C that allows different data types to share the same memory location.

A union can contain multiple members, but only one member's value should be treated as valid at a time.

Unions provide an efficient way of using the same memory space for different purposes.

Like structures, unions are derived data types.

## 2. Declaration of a Union

General syntax:

    union union_name
    {
        data_type member1;
        data_type member2;
        data_type member3;
    };

Example:

    union car
    {
        char name[50];
        int price;
    };

Defining a union is similar to defining a structure. The keyword `struct` is replaced with `union`.

## 3. Memory Allocation in Union

All members of a union share the same memory space.

The memory allocated for a union is sufficient to accommodate its largest member, including any alignment requirements.

Example:

    union student
    {
        int mark;
        char name[6];
        double average;
    };

Assuming the data type sizes shown in the textbook:

- `int mark` = 2 bytes
- `char name[6]` = 6 bytes
- `double average` = 8 bytes

The largest member requires 8 bytes.

Therefore, the union requires at least 8 bytes in this example.

**Note:** Actual memory sizes depend on the compiler and system architecture. The `sizeof()` operator can be used to determine the actual size.

## 4. Difference Between Structure and Union

| Structure | Union |
|---|---|
| Each member has separate storage space. | All members share the same storage space. |
| Memory is allocated for all members. | Memory is based on the largest member and alignment requirements. |
| All members can hold valid values simultaneously. | Normally, only one member's value is treated as valid at a time. |
| Generally requires more memory for multiple members. | Can reduce memory usage when members are used alternatively. |

## 5. Important Points About Unions

- A union is a user-defined data type.
- It can contain members of different data types.
- All members share the same memory location.
- Its size depends on the largest member and alignment requirements.
- Changing one member can affect the value represented by another member.
- Unions are useful when different data types need to share memory at different times.

## Key Takeaways

- Structures allocate separate storage for their members.
- Unions allow all members to share storage.
- Unions can help reduce memory usage.
- Only one union member's value should normally be used at a time.
