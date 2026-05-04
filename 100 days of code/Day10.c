#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    
    // Input
    scanf("%s", str);

    int start = 0;
    int end = strlen(str) - 1;
    int isPalindrome = 1;

    // Two-pointer comparison
    while(start < end) {
        if(str[start] != str[end]) {
            isPalindrome = 0;
            break;
        }
        start++;
        end--;
    }

    // Output result
    if(isPalindrome)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}