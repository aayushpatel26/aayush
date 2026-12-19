#include <stdio.h>
#include <math.h>
#include <conio.h>
#define e 0.001            // tolerance (error)
#define f(x) (x*x*x - x - 4)   // equation: x³ - x - 4
#define fd(x) (3*x*x - 1)      // derivative: 3x² - 1


// float f(float x)     // equation function
// {
//     return (x*x*x - x - 4);
// }

// float fd(float x)    // derivative function
// {
//     return (3*x*x - 1);
// }
void main()
{
    float a, b, x0, fx, fdx, next;
    int i = 0;

    clrscr();

    // Step 1: Input
    printf("Enter first value (a): ");
    scanf("%f", &a); // 1
    printf("Enter second value (b): ");
    scanf("%f", &b); // 2

    // Step 2: Check if root lies between a and b
    //f(1)=1*1*1-1-4 =1-1-4 =-4
    //f(2)=2*2*2-2-4 =8-2-4 =2
    if (f(a) * f(b) > 0)
    {
        printf("Root not found between %.2f and %.2f", a, b);
        getch();
        return;
    }

    // Step 3: Start with midpoint
    x0 = (a + b) / 2;
    //1+2/2 =3/2 =1.5
    printf("\nRoot lies between %.2f and %.2f", a, b);
    //1,2
    printf("\nStarting value x0 = %.4f\n", x0);
    //1.5
    //1.8696
    //1.7995
    //1.7963
    // Step 4: Apply Newton-Raphson iteration
    do
    {
        //Xn+1= Xn - f(Xn)/f'(Xn)
        //x1=x0-f(x0)/f'(x0)

        fx = f(x0);     // f(x)
        //f(x) (x*x*x - x - 4)
        //f(1.5) = 1.5³ − 1.5 − 4 = −2.1250
        //f(1.8696) = 1.8696³ − 1.8696 − 4 = 0.6651
        //f(1.7995) = 1.7995³ − 1.7995 − 4 = 0.0272
        //f(1.7963) = 1.7963³ − 1.7963 − 4 = −0.0001
        

        fdx = fd(x0);   // f'(x)
        //fd(x) (3*x*x - 1)
        //f′(1.5) = 3(1.5)² − 1 = 5.7500
        //f′(1.8696) = 3(1.8696)² − 1 = 9.4858
        //f′(1.7995) = 3(1.7995)² − 1 = 8.7141
        //f′(1.7963)=3(1.7963)²−1= 8.6804

        next = x0 - (fx / fdx); // Newton formula
//next= 1.5 − (−2.125 / 5.75)
//    = 1.5 + 0.3696 = 1.8696        //next=1.8696
//next= 1.8696 − (0.6654 / 9.4862)
//    = 1.8696 − 0.0701 = 1.7995     //next=17995
//next= 1.7995 − (0.0276 / 8.7146)
// = 1.7995 − 0.0032 = 1.7963     //1.7963
//next= 1.7963 − (−0.0002 / 8.686) 
// = 1.7963 + 0.00002 = 1.7963


        printf("\nIteration %d:", ++i);
        //1 
        //2
        //3
        //4

        printf("\n x = %.4f", x0);
        //1.5000
        //1.8696
        //1.7995
        //1.7963
        printf("\n f(x) = %.4f", fx);
        //-2.1250
        //0.6651
        //0.0272
        //−0.0001
        printf("\n f'(x) = %.4f", fdx);
        //5.7500
        //9.4858
        //8.7141
        //8.6804
        printf("\n Next x = %.4f\n", next);
        //1.8696
        //1.7995
        //1.7963
        //1.7963
        x0 = next;
        //x0=1.8696
        //x0=1.7995
        //x0=1.7963
        //x0=1.7963

    } while (fabs(fx) > e);
//    Since |f(x)| = (0.0001) < 0.001 → stop.


    printf("\nFinal root = %.4f\n", x0);

    getch();
}
