#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

// Node structure for stack
struct Node {
    int data;
    struct Node* next;
};

// Push operation
void push(struct Node** top, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = *top;
    *top = newNode;
}

// Pop operation
int pop(struct Node** top) {
    if (*top == NULL) {
        printf("Stack Underflow\n");
        return -1;
    }
    struct Node* temp = *top;
    int value = temp->data;
    *top = temp->next;
    free(temp);
    return value;
}

// Evaluate postfix
int evaluatePostfix(char exp[]) {
    struct Node* stack = NULL;
    int i;

    for (i = 0; exp[i] != '\0'; i++) {

        // If operand
        if (isdigit(exp[i])) {
            push(&stack, exp[i] - '0');
        }
        // If operator
        else {
            int val2 = pop(&stack);
            int val1 = pop(&stack);
            int result;

            switch (exp[i]) {
                case '+': result = val1 + val2; break;
                case '-': result = val1 - val2; break;
                case '*': result = val1 * val2; break;
                case '/': result = val1 / val2; break;
                case '^': {
                    result = 1;
                    for (int j = 0; j < val2; j++)
                        result *= val1;
                    break;
                }
                default: return -1;
            }
            push(&stack, result);
        }
    }

    return pop(&stack);
}

// Main
int main() {
    char exp[100];

    scanf("%s", exp);

    int result = evaluatePostfix(exp);

    printf("%d", result);

    return 0;
}