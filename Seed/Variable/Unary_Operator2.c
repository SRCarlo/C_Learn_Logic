#include<stdio.h>
int main() {
    int b = 6;
    printf("b => %d\n", --b); //b=5
    /*
    ++b==>pre-decrement, first decrement then use,b=b-1 ==> b=6-1 ==> b=5
    */

    printf("b ==> %d\n", b--);// b=5
    /*
    b++ ==> post-increment, first use then increment,b=b-1 ==> b=5-1 ==> b=4
    */
    printf("b => %d\n", b);// b=5
    int num = b--;
    /*the value of b is decrement by,b=b-1 ==> b=5-1 ==>4
    first value of b i.e 4 assigned to num ==> num=4 then
    the value of b is increment by,b=b-1 ==> b=4-1 ==>  b=3   */
    printf("num=> %d\t b=> %d\n\n", num, b);// num = 4, b = 3
    return 0;
}