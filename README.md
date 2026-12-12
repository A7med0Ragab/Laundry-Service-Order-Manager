Laundry Service Order Manager (#148)
A C++ console-based order management system built for the CS212 – Data Structures & Object-Oriented Programming course (Section 7209 | Team #148). The system manages the complete lifecycle of laundry orders using core C++ standard libraries (`<iostream>` and `<string>`) with manual data structure implementations and no external STL containers.
---
Team Members & Roles (Team #148)
#	Student Name	University ID	Assigned Module
1	Ahmed Ragab Elwany	`200072007`	`history_Ln` (Singly Linked List, Inheritance, Updates & Price Sorting)
2	Sarah Reda Farouk	`200067958`	`Stack_S` (Array-Based LIFO Stack for Completed Orders & Undo)
3	Mohamed Hassan Mohamed	`200081739`	`Washing_Queue` (Circular Array FIFO Queue) & Main Integration
4	Abdullah Ali Abdullah	`200085557`	`Order_BST` (Binary Search Tree Insert, Search, Inorder & Deletion)
5	Adam Mohamed Abdel Moniem	`200068591`	Data Model, Testing, Edge-Case Validation & Documentation
---
Data Structures Implemented
Circular Array Queue (`Washing_Queue` — FIFO): Manages incoming orders waiting to be washed (`status = "Waiting"`) in strict arrival order in $O(1)$ time.
Array-Based Stack (`Stack_S` — LIFO): Stores completed orders (`status = "Completed"`) and supports instant Undo rollback back to the washing queue in $O(1)$ time.
Singly Linked List (`history_Ln` — Inherits from `Stack_S`): Maintains a dynamic permanent order archive with status/detail updates, node deletion, and ascending price sorting (`Bubble Sort`).
Binary Search Tree (`Order_BST`): Indexes orders by unique `Order ID` for $O(\log n)$ average search, ascending ID listing via `Inorder Traversal`, and structured deletion using Inorder Successor.
---
Main Features & Menu Options
`Add New Order` (Inserts into BST, Queue, and History with duplicate ID check)
`Process Next Order` (Moves oldest order from Queue to Completed Stack)
`Undo Last Completed Order` (Reverts latest completed order back to Queue)
`Search Order by ID` (Fast BST lookup)
`Display All Orders Sorted by ID` (BST Inorder Traversal)
`Display Orders History` (Linked List archive)
`Sort Orders by Price` (Ascending price sort)
`View Washing Queue & Completed Orders` (Inspect active Queue & Stack)
`Delete Order` (Removes completed orders while protecting active `Waiting` orders)
`Update Order Details` (Updates customer name, garment type, and price across all structures)
`Exit`
---
Setup, Compile & Run
Clone or download this repository:
```bash
   git clone https://github.com/A7med0Ragab/Laundry-Service-Order-Manager.git
   cd Laundry-Service-Order-Manager
   ```
Compile `DS_Project.cpp` using any standard C++ compiler (GCC / MinGW / MSVC):
```bash
   g++ DS_Project.cpp -o laundry_manager
   ```
Run the application:
```bash
   ./laundry_manager
   ```
(On Windows Command Prompt/PowerShell, run `laundry_manager.exe`).
