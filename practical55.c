// Add one to each digit of a number
// Write a program to add one to each digit of a number.

// Input

// First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
// Output

// For each input case, add one to each digit of n, and print the new number.
// Sample Input

// 3
// 1239
// 9999
// 19
// Sample Output

// 2350
// 11110
// 30
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,m,add=0,p;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&m);
        p=m;
        add=0;
        while(p>0)
        {
            add=add*10+1;
            p=p/10;
        }
        printf("%d\n",m+add);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
