// C Program to calculate the sum of first N natural numbers
// using recursion
#include <stdio.h>

int sumofnumbers(int n)
{
    if (n == 0) 
    {
        return 0;
    }
    // recursive case / recursive call
    int res = n + sumofnumbers(n - 1);
    return res;
}

int main()
{
    int n = 5;
    // calling the function
    int sum = sumofnumbers(n);
    printf("Sum of First %d Natural Numbers: %d", n, sum);
    return 0;
}

