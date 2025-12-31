#include<stdio.h>
#include<conio.h>
void main()
{
int a,b;
clrscr();
printf("Enter the values:");
scanf("%d%d",&a,&b);
if(a>b)
{
printf("A is big");
}
if(b>a)
{
printf("B is big");
}
if(a==b)
{
printf("Equal");
}
getch();
}