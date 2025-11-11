#include<stdio.h>
int transaction(int remaininglimit,int transactionamount){
	if(transactionamount<=remaininglimit) {
		remaininglimit-=transactionamount;
		printf("\n Transcation approved\n");
		return remaininglimit;
	}
else{
		printf("Declined .Transaction amount exceeds\n");
		return remaininglimit;
	}
}
int main(){
	int remaininglimit=5000;
	int transactionamount;
	printf("ENTER TRANSACTION AMOUNT\n");
	scanf("%d",&transactionamount);
//	remaininglimit=transaction(remaininglimit,transactionamount);
	printf("%d",transaction(remaininglimit,transactionamount));
	
}