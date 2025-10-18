#include <stdio.h>
#include <math.h>
int main(){
	int number = 12345, number1, number2,number3,number4,number5, Sum ;

	number1 = number  / 12345;
	number2 = number  / 1000 % 10;
	number3 = number  / 100 % 120;
	number4 = number  / 10 % 1230;
	number5 = number  % 12340;
	Sum = number1 + number2 + number3 + number4 + number5;
	printf ("Tong cua day so la: %d", Sum);
	return 0;
	 
	
} 
