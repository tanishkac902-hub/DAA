//4. Write a program to check whether a given string is a palindrome. Ignore spaces and differences
//between uppercase and lowercase letters.
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200], clean[200];
    int i, j = 0, left, right, isPalindrome = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove spaces and convert to lowercase
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\n') {
            clean[j++] = tolower((unsigned char)str[i]);
        }
    }

    clean[j] = '\0';

    left = 0;
    right = j - 1;

    while (left < right) {
        if (clean[left] != clean[right]) {
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome)
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");

    return 0;
}