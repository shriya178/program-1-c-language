#include<stdio.h>
#include<conio.h>

main()
{
 float C;
 float F;
 clrscr();
  printf("Enter the Temprature in Celsius");
  scanf("%f" ,&C);
  F=(C*9/5)+32;
  printf("Enter the Temprature in fahrenheit is %f",F);

 getch();


}