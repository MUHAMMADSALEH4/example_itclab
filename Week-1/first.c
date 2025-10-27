#include<stdio.h>

int main(){
	int integer1 = 0;
	int integer2 = 0;
	int integer3 = 0;
	int smallest = 0;
	int largest = 0;

	printf("first integer: ");
	scanf("%d" , &integer1);

	printf("second integer: ");
	scanf("%d" , &integer2);

	printf("third integer: ");
	scanf("%d" , &integer3);

	int sum = 0;
	sum = integer1 + integer2 + integer3;
	printf("sum is %d\n" , sum);

	int avg = 0;
	avg = sum/3;

	int product = 0;
	product = integer1 * integer2 * integer3;
	printf("product is %d\n" , product);

	smallest = integer1;

	if (integer2 < smallest) {
		smallest = integer1;

	}

	if (integer3 < smallest ) {

		smallest = integer3;
	}
	
	printf("the smallest number is : %d\n" , smallest);

	largest = integer1;
if (integer2 > largest) 

largest = integer2;
if (integer3 > largest) 

largest = integer3;

printf("the largest number is : %d\n" , largest);

	return 0;


}