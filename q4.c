#include<stdio.h>
int calculate(int orderamount ,int weight){
	float shipping=0;
	float total=0;
	if(orderamount>100){
		shipping=0;
	}
	else{
		if(weight<2){
			shipping=10;
		}
		if(weight>2 && weight<5){
			shipping=15;
		}
		if(weight>5){
			shipping=20;
		}
		printf("Shipping Cost=$%.2f\n",shipping);
		}
		total=orderamount+shipping;
		return total;
		
	}
	int main(){
		float orderamount,weight,totalcost;
		printf("Enter order amount :");
		scanf("%f",&orderamount);
		printf("Enter package weight (kg):");
		scanf("%f",&weight);
		totalcost=calculate(orderamount,weight);
		printf("Totalcost:$%.2f\n",totalcost);
	}
