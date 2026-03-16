# LibraryFlow

LibraryFlow is a **C++ console-based library management system** that allows managing books, students, and borrowing operations.

The system enables users to track books in the library, allow students to borrow books, and return them when finished.

This project was developed as a **student project** to practice object-oriented programming, file operations, and basic library automation logic.

---

## Features

### Book Management
- Store and manage book information
- Read book data from a file
- Display available books

### Student Management
- Maintain student records
- Track which student borrowed which book

### Borrow System
- Students can borrow books
- Prevent borrowing unavailable books
- Record borrow operations

### Return System
- Students can return borrowed books
- Update book availability
- Track returned books

---

## Technologies Used

- Programming Language: **C++**
- Object-Oriented Programming (OOP)
- File Handling
- Console Application

---

## Project Structure

```
LibraryFlow
│
├── Book.cpp
├── Book.h
├── Borrow.cpp
├── Borrow.h
├── main.cpp
├── Return.cpp
├── Return.h
├── Books.txt
└── Students.txt
```

---

## Input Files

The system reads data from the following files:

**Books.txt**
- Contains information about books in the library.

**Students.txt**
- Contains student information.

---

## How to Run

1. Open the project in a C++ compatible IDE such as:
   - CodeBlocks
   - Visual Studio
   - CLion

2. Compile and run:

```
main.cpp
```

3. The system will load books and students from the text files.

---

## Purpose of the Project

This project was created to practice:

- Object-Oriented Programming in C++
- File handling and data persistence
- Basic library automation logic
- Class structure design

---

## Author

Cihan Koç

GitHub:
https://github.com/cihankocc