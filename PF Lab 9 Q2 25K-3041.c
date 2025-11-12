#include<stdio.h>

float marks();
int main(){
	marks();
}

float marks(){
	int m1, m2, m3, sum;
	float avg;
	printf("Enter marks for subject 1:\n");
	scanf("%d", &m1);
	printf("Enter marks for subject 2:\n");
	scanf("%d", &m2);
	printf("Enter marks for subject 3:\n");
	scanf("%d", &m3);
	sum = m1 + m2 + m3;
	avg = sum/3;
	
	if(avg>=50 && m1>=40 && m2>=40 && m3>=40){
		printf("Student is Passed.\n");
	}
	else{
		printf("Student is failed.\n");
		if(avg<50){
			printf("Reason: Average below 50\n");
		}
		if(m1 < 40 || m2 < 40 || m3 < 40){
			printf("Reason: Low marks in subjects.\n");
		}	
	}
	return avg;
}
