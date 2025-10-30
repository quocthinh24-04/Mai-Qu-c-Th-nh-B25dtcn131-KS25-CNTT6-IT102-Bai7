#include<stdio.h>
#include<math.h>

int main(){
	int number,number1,reversed=0;
	printf("Nhap so nguyen n: ",number);
	scanf("%d",&number);
	while (number!=0){
		int number1= number%10;
		reversed=reversed*10+number1;
		number=number/10;
	}
	printf ("So dao nguoc la:%d\n ",reversed);
	return 0;
}
