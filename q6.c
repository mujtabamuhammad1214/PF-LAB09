#include<stdio.h>
float calculatetax(float grossincome){
	float tax=0,netincome;
	if(grossincome<=20000){
		tax=0;
	}
	 if(grossincome>20000 && grossincome<50000){
		tax=(grossincome-20000)*0.10;
	}
	if(grossincome>50000){
		tax=(30000*0.10)+(grossincome-50000)*0.20;
		}
		netincome=grossincome-tax;
		printf("GROSS INCOME :%.2f\n",grossincome);
		printf("TAX AMOUNT :%.2f\n",tax);
		printf("NET INCOME :%.2f\n",netincome);
		return netincome;
}
int main(){
	float grossincome;
	printf("ENTER GROSS INCOME :");
	scanf("%f",&grossincome);
	calculatetax(grossincome);
	return 0;
}