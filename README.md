# 📚 Book Storage

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Visual Studio](https://img.shields.io/badge/Visual_Studio-5C2D91?style=for-the-badge)
![Level](https://img.shields.io/badge/Level-Beginner-2ea44f?style=for-the-badge)

[العربية](README.ar.md)

A simple C++ console application that lists a small collection of books and tells you whether the chosen book is **used** or **new**. It is a beginner project for practicing the basics of C++.

## Features

- Shows a numbered list of 5 books
- Lets the user pick a book by its number
- Tells whether the book is used (books 1–3) or new (books 4–5)
- Handles wrong numbers and letters at the book selection step
- Repeats until the user enters `0`

## Concepts Practiced

- Classes and objects
- Arrays
- `for` and `do while` loops
- `switch` statements
- Basic input validation

## How to Run

**Visual Studio:** create a C++ Console App, add the `.cpp` file as its only source file, then press `Ctrl + F5`.

**g++:**

```bash
g++ "Book storage.cpp" -o bookstorage
./bookstorage
```

## Example

```
give the namber book
1. iraq
2. basra
3. bagdad
4. abas
5. mexico
2
basra This book is used

any number = again , 0 = exit
0
```

## Future Improvements

- [ ] Borrow and return books using `bool`
- [ ] Add new books
- [ ] Search by name
- [ ] Edit and delete books
- [ ] Save data to a file

## Note

This is a learning project, built with the guidance and help of an AI assistant (Claude).
