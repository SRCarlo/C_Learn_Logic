#include<stdio.h>
int main() {
    int b = 7;
    printf("b => %d\n", ++b); //b=8
    /*
    ++b==>pre-increment, first increment then use,b=b+1 ==> b=7+1 ==> b=8
    */

    printf("b ==> %d\n", b++);// b=8
    /*
    b++ ==> post-increment, first use then increment,b=b+1 ==> b=8+1 ==> b=9
    */
    printf("b => %d\n", b);// b=9
    int num = b++;
    /*the value of b is increment by,b=b+1 ==> b=9+1 ==> 
    first value of b i.e 9 assigned to num ==> num=9 then 
    the value of b is increment by,b=b+1 ==> b=9+1 ==>  b=10   */
    printf("num=> %d\t b=> %d\n\n", num, b);// num = 9, b = 10
    return 0;
}