#include <stdio.h>

int add(int,int,int);

int main () {
	int x,y,z,sum;
	x=5;
	y=9;
	z=67;
	sum=add(x,y,z);
	printf("\n%d+%d+%d=%d",x,y,z,sum);
	return 0;
}
int add(int p, int g, int r)
{
	return p+g+r;
}

