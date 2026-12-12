# Laundry Service Order Manager (#144)

A C++ console-based management system built for the **Data Structures & Object-Oriented Programming (CS 212)** course. It manages the complete lifecycle of laundry orders using core C++ (`<iostream>` and `<string>`) without external STL containers.

## Team Members & Roles
| # | Student Name | Student ID | Assigned Module |
| :--- | :--- | :--- | :--- |
| 1 | Ahmed Ragab Elwany | 200072007 | `history_Ln` (Singly Linked List & Sorting) |
| 2 | Sarah Reda Farouk | 200067958 | `Stack_S` (Completed Orders & Undo LIFO) |
| 3 | Mohamed Hassan Mohamed | 200081739 | `Washing_Queue` (Circular Queue) & Integration |
| 4 | Abdullah Ali Abdullah | 200085557 | `Order_BST` (Binary Search Tree Operations) |
| 5 | Adam Mohamed Abdel Moniem | 200068591 | Testing, Documentation & Project Report |

## Data Structures Implemented
- **Circular Array Queue (`Washing_Queue`)**: Manages incoming orders waiting to be washed (`FIFO`).
- **Array-Based Stack (`Stack_S`)**: Stores completed orders and supports instant Undo operations (`LIFO`).
- **Singly Linked List (`history_Ln`)**: Inherits from `Stack_S` to maintain a permanent order log with price-based sorting (`Bubble Sort`).
- **Binary Search Tree (`Order_BST`)**: Indexes orders by unique `ID` for $O(\log n)$ search and sorted `Inorder` display.

## How to Run
Compile and run `DS_Project.cpp` using any standard C++ compiler:
```bash
g++ DS_Project.cpp -o laundry_manager
./laundry_manager