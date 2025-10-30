
# Task 4 – To-Do List Manager (C++)

## 🔍 Description
This is a console-based To-Do List Manager built in C++ for the CodSoft internship. It allows users to add tasks, view them, mark them as completed, and remove tasks from the list.

## ⚙️ How to Run

### Using g++
1. Open terminal or PowerShell.
2. Navigate to the project folder:
   cd CODSOFT/Task4_ToDoList
3. Compile the code:
   g++ main.cpp -o todolist.exe
4. Run the program:
   ./todolist.exe

### Using Visual Studio or Dev-C++
- Open main.cpp in your IDE.
- Press Run or Compile & Execute.

## 🧑‍💻 What Happens After Running

1. You see the main menu:
   1. Add Task
   2. View Tasks
   3. Mark Task as Completed
   4. Remove Task
   5. Exit

2. You choose an option by entering a number (e.g., 1 to add a task).

3. Example flow:
   - Add Task → "Buy groceries"
   - View Tasks → Shows: [✘] Buy groceries
   - Mark Completed → Task becomes [✔]
   - Remove Task → Deletes the selected task

## 🛡️ Input Validation
- Invalid task numbers are handled.
- Empty task list is handled.
- Tasks are numbered for easy selection.

