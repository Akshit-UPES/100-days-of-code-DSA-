#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Push
void push(char x) {
    stack[++top] = x;
}

// Pop
char pop() {
    if (top == -1) return -1;
    return stack[top--];
}

// Peek
char peek() {
    if (top == -1) return -1;
    return stack[top];
}

// Precedence function
int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

// Main conversion function
void infixToPostfix(char infix[], char postfix[]) {
    int i, j = 0;
    char x;

    for (i = 0; infix[i] != '\0'; i++) {

        // If operand, add to output
        if (isalnum(infix[i])) {
            postfix[j++] = infix[i];
        }
        // If '(', push
        else if (infix[i] == '(') {
            push(infix[i]);
        }
        // If ')', pop until '('
        else if (infix[i] == ')') {
            while ((x = pop()) != '(') {
                postfix[j++] = x;
            }
        }
        // If operator
        else {
            while (precedence(peek()) >= precedence(infix[i])) {
                postfix[j++] = pop();
            }
            push(infix[i]);
        }
    }

    // Pop remaining operators
    while (top != -1) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';
}

// Main function
int main() {
    char infix[MAX], postfix[MAX];

    scanf("%s", infix);

    infixToPostfix(infix, postfix);

    printf("%s", postfix);

    return 0;
}