#include<stdio.h>

int main(){
	
	int a = 100;
	int b = 200;
	int c = 300;
	
	int *ptr = &a;
	int *ptr2 = &b;
	int *ptr3 = &c;
	
	int *temp = ptr;
	ptr = ptr2;
	ptr2 = ptr3;
	ptr3 = temp;
	
	*ptr += 10;
	*ptr2 -= 10;
	*ptr3 *= 4;
	
	ptr = &c;
	ptr2 = &b;
	ptr3 = &a;
	
	*ptr += 10;
	*ptr2 -= 10;
	*ptr3 *= 4;
	
	printf("Pointer 1: %d\n", *ptr);
	printf("Pointer 2: %d\n", *ptr2);
	printf("Pointer 3: %d\n", *ptr3);
	
	return 0;
}
