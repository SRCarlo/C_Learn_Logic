/*Write a program to check whether the user entered string is palindrome or not.
A string is called a palindrome if the reverse of that string is exactly similar to it. For example, LEVEL

*/

#include <stdio.h>
#include <string.h>
#include"Ex7_2.h"
int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    
    str[strcspn(str, "\n")] = '\0';

    if (isPalindrome(str)) {
        printf("\"%s\" is a palindrome.\n", str);
    }
    else {
        printf("\"%s\" is not a palindrome.\n", str);
    }

    return 0;
}
