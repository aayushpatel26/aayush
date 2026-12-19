#include<stdio.h>
#include<conio.h>

void main()
{
 int n,i,j;
 float x[10],y[10][10],xi,h,v,result,term=1;
 clrscr();

 printf("Enter number of data points:");
 scanf("%d",&n);

 printf("Enter value of X:");
 for(i=0;i<n;i++)
 {
  scanf("%f",&xi);
 }

 printf("Enter value of Y:");
 for(i=0;i<n;i++)
 {
  scanf("%f",&y[i][0]);
 }

 for(j=1;j<n;j++)
 {
  for(i=n-1;i>=j;i--)
  {
    y[i][j] = y[i][j-1] - y[i-1][j-1];
  }
 }

 printf("Enter value of x to interpolate:");
 scanf("%f",&xi);

 h = x[1] - x[0];

 v = (xi - x[n-1]) / h;

 result = y[n-1][0];

 for(i=1;i<n;i++)
 {
   term = term * (v + (i - 1)) / i;

   result= result + term * y[n-1][i];
 }

 printf("Interpolated value at %.2f = %.4f\n",xi,result);
 getch();

}