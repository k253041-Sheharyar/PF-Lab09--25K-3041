#include<stdio.h>

int input();
int main(){
	char ch;
	int remaining;
	do{
		
		remaining = input();
		printf("Remaining limit: %d\n", remaining);
		printf("Do you want to continue?(Y/N)\n");
		scanf(" %c", &ch);
	}
	while(ch == 'y' || ch == 'Y');
	
	return 0;
}

int input(){
	int remain, amount, new_remain;
	printf("Enter current remaining limit:\n");
	scanf("%d", &remain);
	printf("Enter transaction amount:\n");
	scanf("%d", &amount);
	
	if(amount <= remain){
		new_remain = remain-amount;
		printf("Transaction Approved.\n");
		return new_remain;
	}
	else{
		printf("Transaction Declined.\n");
		return remain;
	}
}

