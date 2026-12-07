include<stdio.h>
int main()
{
int a,b,choice,res;
printf("
=====OPERATORSAND EXPRESSIONS=====\n
");
printf("Enter the first number:
");
scanf("%d"
,&a);
printf("Enter the second number:
");
scanf("%d"
,&b);
printf("\n----- MENU -----\n
");
printf("1.Addition\n
");
printf("2.Sudtraction\n
");
printf("3.Mulltiplication\n
");
printf("4.multiplication\n
");
printf("5.modulus\n
");
printf("\nEnter Your choice
");
scanf("%d"
,&choice);
switch(choice)
{
case 1:
res = a+b;
printf("Result=%d"
,res);
break;
case 2:
res = a-b;
printf("Result=%d"
,res);
break;
case 3:
res = a*b;
printf("Result=%d"
,res);
break;
case 4:
if(b!=0)
{
res = a/b;
printf("Result=%d"
,res);
}
else
{
printf("Division by zero is not possible.");
}
break;
case 5:
if(b!=0)
{
res = a%b;
printf("Result=%d"
,res);
}
else
{
printf("
modulus by zero is not possible
")
}
break;
default:
printf("invalid choice.");}
return 0;}
