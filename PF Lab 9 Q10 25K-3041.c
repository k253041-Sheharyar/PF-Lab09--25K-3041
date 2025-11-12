#include<stdio.h>

int main(){
	
	int i;
	int grid[3][4] = { {1, 2, 3, 4}, 
					   {5, 6, 7, 8},
					   {9, 10, 11, 12} };
					   
	int *ptr = &grid[0][0];
	int *ptr2 = &grid[1][0];
	
	printf("First element: %d\n", *ptr);
	printf("2nd Row 1st element: %d\n", *ptr2);
	printf("Last element: %d\n", *(ptr+11));
	
	printf("Numbers divisible by 3:\n");
	for(i=0; i<12; i++){
		if(*(ptr + i)%3 == 0){
			printf("%d\n", *(ptr+i));
		}
	}
	
	return 0;
}
