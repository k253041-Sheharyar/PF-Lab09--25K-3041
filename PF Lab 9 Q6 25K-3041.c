#include<stdio.h>

void payroll(int income, float *tax, float *net_income);
int main(){
	int income;
	float tax, net_income;
	payroll(income, &tax, &net_income);
	printf("Tax: %.2f\n", tax);
	printf("Net income: %.2f\n", net_income);
	
	return 0;
}

void payroll(int income, float *tax, float *net_income){
	
	printf("Enter gross income:\n");
	scanf("%d", &income);
	
	if(income > 0 && income <= 20000){
		*tax = 0;
	}
	else if(income > 20000 && income <= 50000){
		
		*tax = 0.1*(income - 20000);
	}
	else if(income > 50000){
		*tax = 0.2*(income - 50000) + 0.1*(30000);
	}
	
	*net_income = income - *tax;
	
}
