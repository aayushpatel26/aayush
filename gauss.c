#include <stdio.h>
#include<conio.h>
void main() {
    int i, j, k, n;
    float a[10][10], ratio, x[10];

    // Step 1: Take number of equations
    printf("Enter number of equations: ");
    scanf("%d", &n); //3

    // Step 2: Take augmented matrix as input
    printf("Enter the augmented matrix row-wise:\n");
    for(i = 0; i < n; i++)  //i=0 ,0<3                i=1 ,1<3                  i=2 ,2<3     3<3 false
     {
        for(j = 0; j <= n; j++) //j=0,0<=3 j=1,1<=3   j=2,2<=3   j=3,3<=3 j=4 4<=3=no
        {
            scanf("%f", &a[i][j]); 
            //a[0][0]=1 ,a[0][1]=1 , a[0][2]=1 , a[0][3]=3
            //a[1][0]=1 ,a[1][1]=2 , a[1][2]=3 , a[1][3]=0
            //a[2][0]=1 ,a[2][1]=3 , a[2][2]=2 , a[2][3]=-3

// [1 1 1 3]
// [1 2 3 0]
// [1 3 2 -3]
        }
    }

    // Step 3: Forward Elimination
    for(i = 0; i < n - 1; i++)   //i=0 0<2                       //i=1 1<2       //i=2 2<2 false end of i loop
    { 
        for(j = i + 1; j < n; j++)  //j=(0+1)=1 1<3          j=1+1=2  2<3    j=2+1=3 3<3 false exit   //j=1+1=2 2<3          //j=2+1=3 3<3 false end of j  and i 
        {
            ratio = a[j][i] / a[i][i];   //
            // i=0 j=1,  ratio=a[1][0] /a[0][0]  =1/1 =1                          
            // i=0 j=2,  ratio=a[2][0] /a[0][0] =1/1  =1

            //i=1  j=2 ,ratio=a[2][1]/a[1][1]   =2/1 =2
            for(k = 0; k <= n; k++) //k=0 0<=3  k=1 1<=3 k=2 2<=3 k=3 3<=3 k=4 4<=3 false=exit
            {
                a[j][k] -= ratio * a[i][k];  //a[j][k]=a[j][k]-ratio*a[i][k]
                // i=0  j=1
                //a[1][0]=a[1][0]-1*a[0][0]    1-1*1=0
                //a[1][1]=a[1][1]-1* a[0][1]   2-1*1=1
                //a[1][2]=a[1][2]-1*a[0][2]    3-1*1=2
                //a[1][3]=a[1][3]-1* a[0][3]   0-1*3=-3  k exit

                //i=0 j=2
                //a[2][0]=a[2][0]-1*a[0][0]    1-1*1= 0
                //a[2][1]=a[2][1]-1*a[0][1]    3-1*1= 2
                //a[2][2]=a[2][2]-1*a[0][2]    2-1*1=1
                //a[2][3]=a[2][3]-1*a[0][3]    -3-(1*3)=-6  k exit
                 
// [1,1,1,3   00 01 02 03
// 0,1,2,-3   10 11 12 13
// 1 3 2 -3    20 21 22 23
// ]  

// [1,1,1,3   00 01 02 03
// 0,1,2,-3   10 11 12 13
// 0,2,1,-6   20 21 22 23
// ]
//i=1 j=2
                //a[2][0]=a[2][0]-2*a[1][0]    0-2*0= 0
                //a[2][1]=a[2][1]-2*a[1][1]    2-2*1= 0
                //a[2][2]=a[2][2]-2*a[1][2]    1-2*2=-3
                //a[2][3]=a[2][3]-2*a[1][3]    -6-(2*-3)=0  k exit


                //[1,1,1,3
                // 0,1,2,-3
                // 0,0,-3,0]   

            }
        }
    }

    printf("\nUpper Triangular Matrix (UTM):\n");
    for (i = 0; i < n; i++) 
    {
        for (j = 0; j <= n; j++) 
        {
            printf("%.4f\t", a[i][j]);
        } 
        printf("\n"); 
    }
    // Step 4: Back Substitution
    //[1,1,1,3
    // 0,1,2,-3
    // 0,0,-3,0]
    x[n - 1] = a[n - 1][n] / a[n - 1][n - 1];
    //x[2]=a[2][3]/a[2][2]   0/-3=0                  ans

    for(i = n - 2; i >= 0; i--) //i=1 1>=0                            //i-- 0>=0 yes
    {
        x[i] = a[i][n];    // x[1]=a[1][3] =-3                        //x[0]=a[0][3]=3
        for(j = i + 1; j < n; j++) //j=1+1=2 2<3 yes    ,j=2+1=3 3<3 false exit   //j=0+1=1 1<3         incre j=2 2<3 yes  incre j=3 3<3 false
        {
            x[i] -= a[i][j] * x[j];  //x[1]=x[1]-a[1][2] * x[2]  =-3-(2*0) =-3        
            //  //x[0]=x[0]-a[0][1]*x[1]  =3-(1*-3) =6          x[0]=x[0]-a[0][2] *x[2]= 6-(1*0) =6-0 =6
        }           
        x[i] /= a[i][i];  //x[1]=x[1]/a[1][1] =-3/1      =-3 ans             //x[0]=x[0]/a[0][0]=6/1 =6 ans                        
    }

    //
    // Step 5: Print solution
    printf("\nSolution:\n");
    for(i = 0; i < n; i++) {
        printf("x%d = %.2f\n", i + 1, x[i]);
    }

    getch();
}

// ratio = a[j][i] / a[i][i];
// a[i][i] pivot element (diagonal element)

// a[j][i] the element we make zero