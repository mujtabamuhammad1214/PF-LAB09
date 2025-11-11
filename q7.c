#include<stdio.h>
float calculateRent( int days, float kilometers){
	float baseRate=40.0;
	float totalCost;
	float totalBaseCost=baseRate*days;
	float allowedKm=100.0*days;
	float extraKmCost=0.0,tatalcost;
	if(kilometers>allowedKm){
		extraKmCost=(kilometers-allowedKm)*0.25;
	}
	totalCost=totalBaseCost+extraKmCost;
	if(days>=7){
		totalCost*=0.90;
		printf("Discount applied\n");
	}
	printf("Rented Days:%d\n",days);
	printf("Total Kilometers:%.2f\n",kilometers);
	printf("Base Cost:%.2f\n",totalBaseCost);
	printf("Cost of Extra kilometers:%.2f\n",extraKmCost);
	printf("Total Rental Cost:%.2f\n",totalCost);
	
}
int main(){
	int days;
  float	kilometers,total;
	printf("Enter rental days:\n");
	scanf("%d",&days);
	printf("Enter Distance (km)\n");
	scanf("%d",&kilometers);
	total=calculateRent(days,kilometers);
}