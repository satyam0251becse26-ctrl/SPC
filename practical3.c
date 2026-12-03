// Reverse a 4 digit number
// Write a program to reverse a 4 digit number.

// Input

// Each test case will contain a number n where 1000<=n<=9999.
// Output

// For each input case, calculate and print the reverse of the number.
// Sample Input

// 1234
// Sample Output

// 4321

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,a,b,c,d,e;
    scanf("%d",&n);
    a=n/1000;
    b=(n%1000)/100;
    c=(n%100)/10;
    d=n%10;
    e=d*1000+c*100+b*10+a;
    printf("%d",e);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
