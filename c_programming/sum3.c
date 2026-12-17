#include <stdio.h>

int add(int,int);

int main (){
	int(x,y,z,sum);
	printf("Enter three numbers");
	scanf("%d", &x);
	scanf("%d",&y);
	scanf("%d",&z);
	sum=add(x,y,z);
	printf("\n%d+%d+%d",x,y,z,sum);
	return 0;
}
int add(int p,int g,int r)
{
	return p+g+r;
}

