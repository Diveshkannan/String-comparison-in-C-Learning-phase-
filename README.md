String Comparison in C (CS50 Practice Project)

## Overview

This project is a custom implementation of a string comparison function in C, developed as part of CS50 learning practice. It manually compares two strings using pointer arithmetic and conditional logic without using built-in functions like "strcmp()" or "ctype.h".

The goal of this project is to strengthen understanding of low-level string handling, ASCII character operations, and pointer-based traversal.

---

## How It Works

1. The program takes two strings as input from the user using CS50’s "get_string()".
2. It traverses both strings character by character using pointers.
3. Each character is compared manually using ASCII range logic for case handling.
4. If any mismatch is found, the function immediately returns "Different".
5. If both strings match completely, the program prints "Same".

---

## Features

- Manual string comparison without "strcmp()"
- Pointer-based character traversal
- Case-sensitive and case-handling logic using ASCII values
- Early exit optimization on mismatch
- No modification of original strings

---

## Concepts Used

- Pointers in C
- Strings as character arrays
- ASCII value manipulation
- Conditional logic
- Looping and traversal
- Early termination algorithms

---

## What I Learned

- How strings are stored and accessed in memory
- How pointer arithmetic works in real scenarios
- How "strcmp()" behaves internally
- How ASCII values affect character comparison
- How to structure low-level algorithms manually

---

## Limitations

- Does not use "ctype.h" for case conversion (manual implementation used instead)
- Case-handling logic is manually implemented using ASCII ranges
- Does not return lexicographical order (-1, 0, 1 like "strcmp")
- Designed for learning purposes, not production use

---

## Reason for limitations
- This is a manual implementation of string comparison without using strcmp() or ctype.h to strengthen low-level understanding.
- Used *(u+1) instead of u[i] to strength and focus on pointers for its mastery.

## Future Improvements

- Replace ASCII logic with "tolower()" from "ctype.h"
- Add lexicographical comparison support
- Improve readability using array indexing ("u[i]" instead of pointers)
- Handle edge cases more cleanly
- Convert into a reusable string utility module

---

## Conclusion

This project represents my CS50 learning journey into low-level string handling and pointer-based programming. It focuses on building strong fundamentals in C through manual implementation of core concepts.
