// Concentric Number Square Pattern
// Problem Statement
// A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers.

// Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) × (2N - 1).

// The pattern must satisfy the following conditions:

// The outermost layer must contain the number N.
// Each inner layer must contain a number one less than the surrounding layer.
// The center must contain the number 1.
// The pattern must be symmetrical horizontally and vertically.
// Numbers in each row must be separated by exactly one space.
// No leading or trailing spaces are permitted.
// Input Format
// A single positive integer N.

// Output Format
// Print a concentric number square containing 2N - 1 rows and 2N - 1 columns.

// Constraints
// 1 ≤ N ≤ 9

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i,j,a,b,d;
    scanf("%d",&n);
    for(i=0;i<2*n-1;i++)
    {
        for(j=0;j<2*n-1;j++)
        {
            a=i<2*n-1-i?i:2*n-2-i;
            b=j<2*n-1-j?j:2*n-2-j;
            d=a<b?a:b;
            if(j>0)
                printf(" ");
            printf("%d",n-d);
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

