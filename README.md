# Undo / Redo in a Text Editor Using Two Stacks

## 1. Project Description

The Undo / Redo Text Editor is a simple C programming project that demonstrates the implementation of Stack data structures.

It allows users to enter text, undo the last text operation, redo an undone operation, and display the current text.

This project uses two stacks to maintain the previous and undone text states.

## 2. Objectives

- To understand the concept of Stack data structures.
- To implement Push and Pop operations.
- To understand the LIFO (Last In, First Out) principle.
- To implement Undo and Redo operations using two stacks.
- To develop a simple menu-driven C program.

## 3. Data Structures Used

**Stack:**

A Stack is a linear data structure that follows the LIFO (Last In, First Out) principle.

**Two Stacks Used:**

1. **Undo Stack:** Stores the previous text states to restore the earlier content.
2. **Redo Stack:** Stores the undone text states to restore the content when redo is selected.

## 4. Features

- Enter and append text.
- Undo the last text operation.
- Redo the undone operation.
- Display the current text.
- Menu-driven interface.
- Exit the program.

## 5. Technologies Used

- Programming Language: C
- Data Structure: Stack
- Compiler: GCC
- IDE: Visual Studio Code

## 6. Working Principle

1. The user enters text.
2. The previous text state is pushed into the Undo Stack.
3. When Undo is selected, the current state is pushed into the Redo Stack.
4. The previous state is restored from the Undo Stack.
5. When Redo is selected, the undone state is restored from the Redo Stack.
6. The updated text is displayed.

## 7. Algorithm

1. Start the program.
2. Initialize Undo Stack and Redo Stack as empty.
3. Display the menu.
4. Read the user's choice.
5. Perform the selected operation:
   - Enter Text
   - Undo
   - Redo
   - Display Text
   - Exit
6. Repeat until the user selects Exit.
7. Stop the program.

## 8. How to Run the Program

**Step 1:** Clone the repository.

```bash
git clone https://github.com/shobhithachandrakumar/Undo-Redo-in-a-text-editor.git
```

**Step 2:** Open the project folder.

**Step 3:** Compile the C program.

```bash
gcc undoredo.c -o undoredo
```

**Step 4:** Run the program.

```bash
./undoredo
```

On Windows, use:

```bash
undoredo.exe
```

## 9. Sample Output

```text
--- TEXT EDITOR ---
1. Enter Text
2. Undo
3. Redo
4. Display Text
5. Exit

Enter choice: 1
Enter text: Hello
Text added successfully!

Enter choice: 1
Enter text: World
Text added successfully!

Enter choice: 4
Current Text: HelloWorld

Enter choice: 2
Undo successful!

Enter choice: 4
Current Text: Hello

Enter choice: 3
Redo successful!

Enter choice: 4
Current Text: HelloWorld
```

## 10. Applications

- Text editors
- Document editing systems
- Word processing software
- Drawing applications
- Software with undo and redo functionality

## 11. Conclusion

This project demonstrates how two Stack data structures can be used to implement Undo and Redo operations in a text editor. It helps in understanding stack operations, memory handling, and the LIFO principle using C programming.

## 12. Repository Structure

```text
Undo-Redo-in-a-text-editor/
│
├── undoredo.c
└── README.md
```
