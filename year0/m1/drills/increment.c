#include <stdio.h>

void increment(int *p){

	*p = *p + 1;  // add one to the thing that p points to
}

int main(void){

	int i = 10;
	int *j = &i; // turns j into a pointer to i

	printf("i is %d\n", i); // should print 10
	printf("i is also %d\n", *j); // prints 10 (the j is being defered not declared)

	increment(j);

	printf("i is %d\n", i); // should print 11
	printf("The address of i is %p\n", (void *)j); //should print the adress of i 
}
