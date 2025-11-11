#include<stdio.h>
int main(){
	int arr[3][4]={
		{1,2,3,4},
		{5,6,7,8},
		{9,10,11,12},
	};
	int *ptr=&arr[0][0];
	int *ptr2;
	printf("1.*ptr(first element):%d\n",*ptr);
	printf("2.*(ptr +5):%d\n",*(ptr+5));
	printf("3.*(ptr+7):%d\n",*(ptr+7));
	printf("4.*(ptr+10):%d\n",*(ptr+10));
	ptr2=&arr[1][2];
	printf("5.*ptr2 (start of 2nd row):%d\n",*ptr2);
	printf("6.*ptr2[2] :%d\n",ptr2[2]);
	printf("7.*ptr2[-2] (start of 2nd row):%d\n",ptr2[-2]);
	printf("\n Numbers divisible by 3:\n");
	for(int i=0;i<12;i++){
		if(*(ptr+i)%3==0){
			printf("%3d",*(ptr+i));
		}
	}
	int last=*(*(arr+2)+3);
	printf("\n8.Last Element of Grid=%d\n",last);
	return 0;
	
}