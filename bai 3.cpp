#include <stdio.h>
#include <math.h>
int main (){
	int number_1=11, number_2=29,sum,effect,accumulate,division;
	sum = number_1 + number_2;
	effect = number_1 - number_2;
	accumulate = number_1 * number_2;
	division = number_1 / number_2;
	printf("hieu la:%d",effect);
	printf("tich la:%d",accumulate);
	printf("thuong la:%.2f",division);
	printf("tong la:%d",sum);
	
	return 0;
}
