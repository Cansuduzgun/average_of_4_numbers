#include <stdio.h>
#include <stdlib.h>

int main(){

int number1,number2,number3,number4;
float average;

printf("Enter 4 numbers to caluculate the arithmetic average:\n");
scanf("%d %d %d %d",&number1,&number2,&number3,&number4);

average=(number1+number2+number3+number4)/4.0;
printf("The arithmetic average of %d,%d,%d and %d is : %.2f\n",number1,number2,number3,number4,average);



return 0;

}




   