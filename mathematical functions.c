//mathematical functions
#include <math.h> 
#include <stdio.h> 
int main() 
{ 
    double x = 1.5;
    double y = 2.0;
    double z;
    z = sin(x);
    printf("sin(%.2lf) = %.2lf\n", x, z);
    z = cos(x);
    printf("cos(%.2lf) = %.2lf\n", x, z);
    z = tan(x);
    printf("tan(%.2lf) = %lf\n", x, z);
    z = asin(x);
    printf("asin(%.2lf) = %lf\n", x, z);
    z = acos(x);
    printf("acos(%.2lf) = %lf\n", x, z);
    z = atan(x);
    printf("atan(%.2lf) = %lf\n", x, z);
    z = exp(y);
    printf("exp(%.2lf) = %lf\n", y, z);
    z = log(y);
    printf("log(%.2lf) = %lf\n", y, z);
    z = sqrt(y);
    printf("sqrt(%.2lf) = %lf\n", y, z);
    return 0;
}

