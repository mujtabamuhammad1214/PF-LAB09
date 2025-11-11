#include<stdio.h>
int main(){
	int a=100,b=200,c=300;
	int *p1=&a;
	int *p2=&b;
	int *p3=&c;
	printf("Initial Values :a=%d,b=%d,c=%d\n",a,b,c);
	int *temp=p1;
	p1=p2;
	p2=p3;
	p3=temp;
	*p1+=50;
	*p2-=30;
	*p3*=2;
    p1=&a;
	p2=&b;
	p3=&c;
	*p1+=*p2;
	*p2=*p3-100;
	*p3=*p1+ *p2;
	printf("\nFinal Values After Pointer Operations:\n");
	printf("a=%d\n",a);
	printf("b=%d\n",b);
	printf("c=%d\n",c);
	return 0;
	
}