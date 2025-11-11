#include<stdio.h>
float calculatebill(float foodcost,int people){
	float tax,tip,servicecharges;
	float total=0.00;
	tax=0.08*foodcost;
	if(foodcost>50){
		tip=0.15*foodcost;
	}
	else{
		tip=0.10*foodcost;
	}
	if(people>6){
		servicecharges=0.05*foodcost;
	}
	total=tax+tip+servicecharges;
	printf("TAX APPLIED=%.2f\n",tax);
	printf("TIP APPLIED=%.2f\n",tip);
	printf("SERVICE CHARGES=%.2f\n",servicecharges);
	return total;
}
int main(){
	float foodcost,totalbill;
	int people;
	printf("Enter foodcost\n");
	scanf("%f",&foodcost);
	printf("Enter number of peoples:\n");
	scanf("%d", &people);
	totalbill=calculatebill(foodcost,people);
	printf("Total Bill %.2f",totalbill);
	return 0;
}