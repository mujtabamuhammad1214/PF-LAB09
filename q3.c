#include<stdio.h>
int analyzes(float temp){
	if(temp>35){
		printf("HEAT ALERT\n");
		return 1;
	}
	 if(temp<10){
		printf("COLD ALERT\n");
		return 2;
	}
	 if(temp>15 && temp<25){
		printf("COMFORT ZONE\n");
		return 3;
	}
	else {
		printf("NORMAL CONDITION\n");
		return 4;
	}
	
}
int main(){
	float temp;
	int code;
	printf("ENTER TEMPERATURE\n");
	scanf("%f",&temp);
	code=analyzes(temp);
	printf(" CODE=%d",code);
}