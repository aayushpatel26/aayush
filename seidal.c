#include <stdio.h>
#include <conio.h>


//make obj
int main() {
    float x1,y1,z1,d1;
    float x2,y2,z2,d2;
    float x3,y3,z3,d3;
    float x0 , y0 , z0; // Initial guesses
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
        //x3=2,y3=-1,z3=-7,d3=3     3x3-1y3-7z3=3d3

    for (i = 1; i <= n; i++) {
        x = (d1 - y1*y0 - z1*z0) / x1;
        // x = (-1 - (-2*0) - (3*0)) / 5
        //    = (-1 - 0 - 0) / 5    
        //    = -1 / 5
        //    = -0.2000

        y = (d2 - x2*x - z2*z0) / y2; // Uses latest x value
        // y = (2 - (-3 * -0.2) - (1*0)) / 9
        //    = (2 - (0.6) - 0) / 9
        //    = (1.4) / 9
        //    = 0.1556

        z = (d3 - x3*x - y3*y) / z3;  // Uses latest x and y values
        // z = (3 - (2 * -0.2) - (-1 * 0.1556)) / -7
        //    = (3 - (-0.4) - (-0.1556)) / -7
        //    = (3 + 0.4 + 0.1556) / -7
        //    = (3.5556) / -7
        //    = -0.5080

        printf("Iteration %d: x = %.4f, y = %.4f, z = %.4f\n", i, x, y, z);

// After Iteration 1: x = -0.2000, y = 0.1556, z = -0.5079
        x0 = x;
        y0 = y;
        z0 = z;
    }

    printf("\nFinal Approxim ation: x = %.4f, y = %.4f, z = %.4f\n", x, y, z);

    return 0;
}


// Step 1 — Program Start
// Equation 1 → x1=5, y1=-2, z1=3, d1=-1
// Equation 2 → x2=-3, y2=9, z2=1, d2=2
// Equation 3 → x3=2, y3=-1, z3=-7, d3=3

// Step 2 — Initial guesses
// x0​=0,y0​=0,z0​=0
// Step 3 — Number of iterations

// n=3

//x1=5,y1=-2,z1=3,d1=-1    5x1-2y1+3z1=-1d1
//x2=-3,y2=9,z2=1,d2=2     -3x2+9y2+1z2=2d2
//x3=2,y3=-1,z3=-7,d3=3     2x3-1y3-7z3=3d3



// Iteration 2:
// x = (d1 - y1*y0 - z1*z0) / x1
//   = (-1 - (-2 * 0.1556) - (3 * -0.5079)) / 5
//   = (-1 - (-0.3112) - (-1.5237)) / 5
//   = (-1 + 0.3112 + 1.5237) / 5
//   = 0.8349 / 5
//   = 0.1670

// y = (d2 - x2*x - z2*z0) / y2;
//   = (2 - (-3 * 0.1670) - (1 * -0.5079)) / 9
//   = (2 - (-0.5010) - (-0.5079)) / 9
//   = (2 + 0.5010 + 0.5079) / 9
//   = 3.0089 / 9
//   = 0.3343

// z = (d3 - x3*x - y3*y) / z3;
//   = (3 - (2 * 0.1670) - (-1 * 0.3343)) / -7
//   = (3 - 0.3340 - (-0.3343)) / -7
//   = (3 - 0.3340 + 0.3343) / -7
//   = 3.0003 / -7
//   = -0.4286

// After Iteration 2: x = 0.1670, y = 0.3343, z = -0.4286


// Iteration 3:
//  x = (d1 - y1*y0 - z1*z0) / x1
//   = (-1 - (-2 * 0.3343) - (3 * -0.4286)) / 5
//   = (-1 - (-0.6686) - (-1.2858)) / 5
//   = (-1 + 0.6686 + 1.2858) / 5
//   = 0.9544 / 5
//   = 0.1909

//y = (d2 - x2*x - z2*z0) / y2;
//   = (2 - (-3 * 0.1909) - (1 * -0.4286)) / 9
//   = (2 - (-0.5727) - (-0.4286)) / 9
//   = (2 + 0.5727 + 0.4286) / 9
//   = 3.0013 / 9
//   = 0.3335

// z = (d3 - x3*x - y3*y) / z3;
//   = (3 - (2 * 0.1909) - (-1 * 0.3335)) / -7
//   = (3 - 0.3818 - (-0.3335)) / -7
//   = (3 - 0.3818 + 0.3335) / -7
//   = 2.9517 / -7
//   = -0.4217

// After Iteration 3: x = 0.1909, y = 0.3335, z = -0.4217






