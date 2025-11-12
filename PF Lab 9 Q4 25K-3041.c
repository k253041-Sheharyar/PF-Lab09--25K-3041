#include<stdio.h>

int  shipping();
int main(){
	
	printf("Total cost is: %d", shipping());
}

int  shipping(){
	int amount, wtg, total;
	printf("Enter order amount:\n");
	scanf("%d", &amount);
	printf("Enter package weitage:\n");
	scanf("%d", &wtg);
	
	if(amount > 100){
		printf("Free shipping.\n");
		total = amount;
	}
	else{
		if(wtg < 2){
			total = amount + 10;
		}
		else if(wtg >= 2 && wtg <= 5){
			total = amount + 15;
		}
		else if(wtg > 5){
			total = amount + 20;
		}
	}
	return total;
}
