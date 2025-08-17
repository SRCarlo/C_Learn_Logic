/* 5.Check whether the accepted character is an alphabet. 
Display the message accordingly in main.
        [Hint: return 1 or 0]
*/

#include<stdio.h>
#include"hm5.h"
int main() {
    char ch;
    printf("\n Enter the character:");
    scanf_s("%c", &ch);

    checkAlphaOrNot(ch);

    return 0;
}