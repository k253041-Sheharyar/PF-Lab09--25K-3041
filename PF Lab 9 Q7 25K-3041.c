#include<stdio.h>

float carcompany();
int main(){
	
	printf("Final cost is: %.2f", carcompany());
	return 0;
}

float carcompany(){
	int base, days, km;
	float mileage, total, discount, final;
	printf("Enter rental days:\n");
	scanf("%d", &days);
	printf("Enter kilometers driven:\n");
	scanf("%d", &km);
	
	base = 40;
	if(km > 100){
		mileage = 0.25*(km - 100);
	}
	else{
		mileage = 0;
	}
	total = base + mileage;
	
	if(days > 7){
		discount = 0.1*total;
	}
	else{
		discount = 0;
	}
	
	final = total - discount;
	return final;
}
