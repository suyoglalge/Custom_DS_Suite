# Custom_DS_Suite
The Custom_DS_Suite is a C++ project that provides implementations of commonly used data structures using **Object-Oriented Programming and Templates**.

The main objective of this project is to create reusable data structure classes that support different data types and provide various operations for managing and manipulating data.

This project includes seven data structures with operations such as insertion, deletion, searching, traversal, counting, and mathematical operations.

## Data Structures Implemented

### 1. Array
### 2. Singly Linear Linked List
### 3. Doubly Linear Linked List
### 4. Singly Circular Linked List
### 5. Doubly Circular Linked List
### 6. Stack
### 7. Queue

## Technologies Used

- **Programming Language:** C++
- **Concepts:** Object-Oriented Programming (OOP)
- **Templates:** Class Templates
- **Memory Management:** Dynamic Memory Allocation
- **Pointers:** Single and Double Pointers
- **Standard:** C++17

## Project Structure

Generalized-Data-Structure-Library/
│
├── Array.h
├── Singly_Linear_LinkedList.h
├── DoublyLL.h
├── SinglyCircular.h
├── DoublyCircular.h
├── Stack.h
├── Queue.h
│
└── main.cpp

Example:

#include "SinglyLinearLL.h"

int main()
{
    dslib::SinglyLL<int> obj;

    obj.InsertFirst(10);
    obj.InsertFirst(20);
    obj.InsertFirst(30);

    obj.Display();

    return 0;
}

## Key Features

- Generic implementations using C++ class templates.
- Reusable classes for different data structures.
- Dynamic memory allocation.
- Object-Oriented Programming approach.
- Supports different data types where the required operations are supported.
- Multiple operations for insertion, deletion, searching and data manipulation.
- Organized implementations using separate header files.

## Learning Outcomes

Through this project, I gained practical experience in:

- Implementing different data structures using C++.
- Understanding pointers and dynamic memory allocation.
- Working with class templates.
- Applying Object-Oriented Programming concepts.
- Understanding linear and circular linked lists.
- Implementing Stack and Queue operations.
- Managing dynamically allocated memory.

## Future Improvements

- Add Binary Search Tree.
- Add Heap.
- Add Graph.
- Add Hash Table.
- Improve testing and documentation.

## Author

**Suyog Lalge**

Computer Engineering Student

GitHub: https://github.com/suyoglalge

---

*This project was developed as part of my learning journey in Data Structures and C++ programming.*
