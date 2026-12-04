
#include <stdio.h>
#include <string.h>

#define MAX 20
#define SIZE 200

char undoStack[MAX][SIZE];
char redoStack[MAX][SIZE];

int undoTop = -1;
int redoTop = -1;

char text[SIZE] = "";

void push(char stack[MAX][SIZE], int *top, char str[]) {
    if (*top < MAX - 1) {
        strcpy(stack[++(*top)], str);
    }
}

void pop(char stack[MAX][SIZE], int *top, char str[]) {
    if (*top >= 0) {
        strcpy(str, stack[(*top)--]);
    }
}

void undo() {
    if (undoTop == -1) {
        printf("Nothing to undo!\n");
        return;
    }

    push(redoStack, &redoTop, text);
    pop(undoStack, &undoTop, text);

    printf("Undo successful!\n");
}

void redo() {
    if (redoTop == -1) {
        printf("Nothing to redo!\n");
        return;
    }

    push(undoStack, &undoTop, text);
    pop(redoStack, &redoTop, text);

    printf("Redo successful!\n");
}

int main() {
    int choice;
    char input[SIZE];
    char newText[SIZE];

    while (1) {
        printf("\n--- TEXT EDITOR ---\n");
        printf("1. Enter Text\n");
        printf("2. Undo\n");
        printf("3. Redo\n");
        printf("4. Display Text\n");
        printf("5. Exit\n");

        printf("Enter choice: ");

        if (fgets(input, sizeof(input), stdin) == NULL) {
            break;
        }

        if (sscanf(input, "%d", &choice) != 1) {
            printf("Please enter a valid number!\n");
            continue;
        }

        switch (choice) {

            case 1:
                printf("Enter text: ");
                if (fgets(newText, SIZE, stdin) == NULL) {
                    return 0;
                }

                newText[strcspn(newText, "\n")] = '\0';

                push(undoStack, &undoTop, text);
                redoTop = -1;

                strncat(text, newText, SIZE - strlen(text) - 1);

                printf("Text added successfully!\n");
                break;

            case 2:
                undo();
                break;

            case 3:
                redo();
                break;

            case 4:
                printf("Current Text: %s\n", text);
                break;

            case 5:
                printf("Exiting Text Editor...\n");
                return 0;

            default:
                printf("Invalid choice! Enter a number between 1 and 5.\n");
        }
    }

    return 0;
}
