#include<stdio.h>

int temperature();
int main(){
	int code = temperature();
	if(code == 1){
		printf("HEAT ALERT!!\n");
	}
	else if(code == 2){
		printf("COLD ALERT!!\n");
	}
	else if(code == 3){
		printf("COMFORT ZONE!!\n");
	}
	else if(code == 4){
		printf("NORMAL CONDITIONS!\n");
	}
	else{
		printf("Invalid input\n");
	}
}

int temperature(){
	int temp;
	printf("Enter current temperature:\n");
	scanf("%d", &temp);
	if(temp > 35){
		return 1;
		
	}
	else if(temp < 10){
		return 2;
		
	}
	else if(temp >= 15 && temp <= 25){
		return 3;
		
	}
	else{
		return 4;
		
	}
}
