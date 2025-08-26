/*Write a C Program to Find cube of an input integer number using library function*/
#include <stdio.h>
#include <math.h>

int  main()
{
    int a;
    float cube;
    printf("Enter any integer number:");
    scanf("%d",&a);
    //calculating cube
    cube = pow(a,3);
    printf("CUBE is:%f",cube);
    return 0;
}

