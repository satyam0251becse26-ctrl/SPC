// Reverse and Original number are equal or not?
// Write a program to reverse a 4 digit number and compare it to the original number.

// Input Format

// Each test case will contain a number n where 1000<=n<=9999.
// Output Format

// For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
// Sample Input

// 1234
// Sample Output

// Not Equal
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c,d,e,n;
    scanf("%d",&n);
    a=n/1000;
    b=(n%1000)/100;
    c=(n%100)/10;
    d=n%10;
    e=d*1000+c*100+b*10+a;
    (n==e)?printf("Equal"):printf("Not Equal");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
