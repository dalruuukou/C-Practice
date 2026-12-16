#include <stdio.h>
#include <math.h>

double funcos( double e, double x );

int main()
{
    double e, x;

    scanf("%lf %lf", &e, &x);
    printf("cos(%.2f) = %.6f\n", x, funcos(e, x));

    return 0;
}
double funcos( double e, double x ){
    int sign=-1;
    double num,mu=1,zi=1,n=3,sum=1.0;
    while(1){
        mu=mu*x*x;
        zi=zi*(n-2)*(n-1);
        num=(mu/zi)*sign;
        sign=-sign;
        n=n+2;
        sum=sum+num;
        if(fabs(num)<e){
            break;
        }
    }
    return sum;
}
