/*Write a program to print "WELCOME TO SEED" using escape sequences : \n, \t, \r, \". 
Observe the differences in the output.

Note: Do not use all the escape sequences only at the beginning or at the end of a sentence.
 Their real purpose will be clear only if you try using them elsewhere in the statement.

*/


#include<stdio.h>
int main() {

	printf("WELCOME TO \t SEED\n\n");

	printf("WELCOME TO \n SEED\n\n");

	printf("WELCOME TO \r SEED\n\n");

	printf("WELCOME TO \ SEED\n\n");
	return 0;

}