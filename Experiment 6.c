#include<stdio.h>
intsquare(int n);
intfactorial(int n);
int main()
{
int n,res, fact;
printf("Enter a number:
");
scanf("%d"
,&n);
res = square(n);
fact=factorial(n);
printf("\nSquare of %d = %d"
, n,res);
printf("\nFactorial of %d %d"
, n, fact);
return 0;
}
intsquare(int n)
{
intres;
res = n * n;
return res;
}
intfactorial(int n)
{
intres;
if(n==0 || n ==1)
{
return 1;
}
else

res=n*factorial(n-1);
return res;
}
}

