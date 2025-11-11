#include<stdio.h>
float calculate(float s1,float s2,float s3){
	float avg;
	avg=(s1+s2+s3)/3.0;
	if(s1<40 ||s2<40 ||s3<40){
		printf("Fail\n No subject can be below 40\n");
	}
	if(avg>=50.0){
		printf("Pass\n");
		return avg;
	}
	else{
		printf("Fail\n");
		return avg;
	}
}
int main(){
	float s1,s2,s3;
	float average;
	printf("Enter marks of 3 subjects(1-100)\n");
	scanf("%f %f %f",&s1,&s2,&s3);
	average=calculate(s1,s2,s3);
	printf("%.2f",average);
	
}