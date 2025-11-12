#include<stdio.h>

float billcalc();
int main(){
	
	printf("Total bill is: %.2f", billcalc());
	
	return 0;
}

float billcalc(){
	int cost, people;
	float total, tax, tip, charge;
	printf("Enter food cost:\n");
	scanf("%d", &cost);
	printf("Enter number of people:\n");
	scanf("%d", &people);
	
	tax = 0.08*cost;
	
	if(cost > 50){
		tip = 0.15*cost;
	}
	else{
		tip = 0.1*cost;
	}
	if(people > 6){
		charge = 0.05*cost;
	}
	else{
		charge = 0;
	}
	
	total = cost + tax + tip + charge;
	return total;
}
