#include <stdio.h>
#include<conio.h>
void main() {
    float x1,y1,z1,d1;
    float x2,y2,z2,d2;
    float x3,y3,z3,d3;
    float x0, y0, z0; // initial guesses
    float x, y, z;
    int i, n;

    printf("Enter coefficients for equation 1 (x1 y1 z1 d1):\n");
    scanf("%f %f %f %f", &x1, &y1, &z1, &d1);
    //5,-2,3,-1

    printf("Enter coefficients for equation 2 (x2 y2 z2 d2):\n");
    scanf("%f %f %f %f", &x2, &y2, &z2, &d2);
    //-3 9 1 2
    printf("Enter coefficients for equation 3 (x3 y3 z3 d3):\n");
    scanf("%f %f %f %f", &x3, &y3, &z3, &d3);
    //2 -1 -7 3
    printf("Enter initial guesses (x0 y0 z0):\n");
    scanf("%f %f %f", &x0, &y0, &z0);
    //0 0 0 

    printf("Enter number of iterations:\n");
    scanf("%d", &n);
    //3

        //x1=5,y1=-2,z1=3,d1=-1    5x1-2y1+3z1=-1d1
        //x2=-3,y2=9,z2=1,d2=2     -3x2+9y2+1z2=2d2
        //x3=2,y3=-1,z3=-7,d3=3     2x3-1y3-7z3=3d3



    for(i=1; i<=n; i++) //i=1   i=2   i=3
    {
        x = (d1 - y1*y0 - z1*z0) / x1;
        //x=(-1 - (-2*0) - (3*0)) / 5
        //   = (-1 - 0 - 0) / 5
        //   = -1 / 5
        //   = -0.2000
        y = (d2 - x2*x0 - z2*z0) / y2;
       //   = (2 - (-3*0) - (1*0)) / 9
       //   = (2 - 0 - 0) / 9
       //   = 2 / 9
      //   = 0.2222
       
        z = (d3 - x3*x0 - y3*y0) / z3;
        //   = (3 - (2*0) - (-1*0)) / (-7)
        //   = (3 - 0 - 0) / (-7)
        //   = 3 / (-7)
        //   = -0.4286
        printf("Iteration %d: x = %.4f  y = %.4f  z = %.4f\n", i, x, y, z);
// --> After Iteration 1: x0=-0.2000, y0=0.2222, z0=-0.4286


        x0 = x;
        y0 = y;
        z0 = z;
        // x0 = -0.2000
        // y0 = 0.2222
        // z0 = -0.4286

    }

    printf("\nFinal Approximation: x = %.4f, y = %.4f, z = %.4f\n", x, y, z);

    getch();
}

// Step 1 — Program Start
// Equation 1 → x1=5, y1=-2, z1=3, d1=-1
// Equation 2 → x2=-3, y2=9, z2=1, d2=2
// Equation 3 → x3=2, y3=-1, z3=-7, d3=3

// Step 2 — Initial guesses
// x0​=0,y0​=0,z0​=0
// Step 3 — Number of iterations

// n=3


// Iteration 2 (i = 2)
// Iteration 2 (use previous x0,y0,z0)
/// x
// x = (d1 - y1*y0 - z1*z0) / x1
//   = (-1 - (-2*0.2222) - (3*-0.4286)) / 5
//   = (-1 + 0.4444 + 1.2858) / 5
//   = 0.7302 / 5
//   = 0.1460
/// y
//  y = (d2 - x2*x0 - z2*z0) / y2;
//   = (2 - (-3*-0.2000) - (1*-0.4286)) / 9
//   = (2 - 0.6000 + 0.4286) / 9
//   = 1.8286 / 9
//   = 0.2032
/// z
//  z = (d3 - x3*x0 - y3*y0) / z3;
//   = (3 - (2*-0.2000) - (-1*0.2222)) / (-7)
//   = (3 + 0.4000 + 0.2222) / (-7)
//   = 3.6222 / (-7)
//   = -0.5175
// --> After Iteration 2: x0=0.1460, y0=0.2032, z0=-0.5175

// Iteration 3 (use previous x0,y0,z0)
/// x
// x = (d1 - y1*y0 - z1*z0) / x1
//   = (-1 - (-2*0.2032) - (3*-0.5175)) / 5
//   = (-1 + 0.4064 + 1.5525) / 5
//   = 0.9589 / 5
//   = 0.1918
/// y
// y = (d2 - x2*x0 - z2*z0) / y2;
//   = (2 - (-3*0.1460) - (1*-0.5175)) / 9
//   = (2 + 0.4380 + 0.5175) / 9
//   = 2.9555 / 9
//   = 0.3284
/// z
//  z = (d3 - x3*x0 - y3*y0) / z3;
//   = (3 - (2*0.1460) - (-1*0.2032)) / (-7)
//   = (3 - 0.2920 + 0.2032) / (-7)
//   = 2.9112 / (-7)
//   = -0.4159
// --> After Iteration 3: x=0.1918, y=0.3284, z=-0.4159







