# To-Do List Application

A simple console-based To-Do List Manager developed in C++.

## Features

- Add new tasks
- View all tasks
- Mark tasks as completed
- Save tasks to a file
- Load tasks from a file
- Persistent storage using File I/O

## Concepts Used

This project demonstrates the use of:

- Classes and Objects
- Vectors (STL)
- File Handling (ifstream / ofstream)
- Conditional Statements
- Loops
- Functions
- Object-Oriented Programming (OOP)

## Project Structure

```
task1_codealpha.cpp
README.md
tasks.txt (generated automatically)
```

## How to Compile

Using g++:

```bash
g++ task1_codealpha.cpp -o todo
```

## How to Run

### Windows

```bash
todo.exe
```

### Linux / macOS

```bash
./todo
```

## Menu

```text
===== TO-DO LIST MENU =====

1. Add Task
2. View Tasks
3. Mark Task as Completed
4. Save Tasks
5. Load Tasks
6. Exit
```

## Example

```text
Enter your choice: 1

Enter task description:
Complete C++ project

Task added successfully!
```

```text
1. Complete C++ project [Pending]
```

```text
Enter task number to mark as completed: 1

Task marked as completed.
```

```text
1. Complete C++ project [Completed]
```

## Learning Outcomes

Through this project, I learned:

- Managing collections using vectors
- Implementing classes in C++
- Reading and writing files
- Building menu-driven applications
- Applying Object-Oriented Programming concepts

## Author

**Ayan Khan**

CodeAlpha C++ Programming Internship Project
