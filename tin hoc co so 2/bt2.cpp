#include <stdio.h>
int main () {
	int x=10;
	int y=8;
	int sum,signal,accumulation,divide;
	
	sum = x+y;
	sum=x-y;
	accumulation=x*y;
	divide= x/y;
	
	printf("tong bang%d\n",sum);
	printf("hieu bang %d\n",sum);
	printf("tich bang %d\n",accumulation);
	printf("thuong bang%d\n",divide);
	if (x > y) {
	 printf(" x lon hon y");
	} else if (x<y) {
		printf("y lon hon x");
	} else {
		printf ("bang nhau");
	}
    

	return  0;
}
