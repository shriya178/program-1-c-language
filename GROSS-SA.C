#include<stdio.h>
#include<conio.h>

main()
{
 int b,h,d,t,g;
 clrscr();
  printf("Enter the Basic Salary");
  scanf("%d",&b);
  printf("Enter the HRA");
  scanf("%d",&h);
  printf("Enter the DA");
  scanf("%d",&d);
  printf("Enter the TA");
  scanf("%d",&t);
  g=b*(100+h+d+t)/100;
  printf("Gross Salary is %d",g);


 getch();


}
