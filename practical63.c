// How do you like the content?

// Your feedback is very essential for us to keep improving our content

// enter issue

// submit
// Compare reverse and original number
// Given an integer n, the task is to print 'Equal' if the integer is palidrome integer, else print 'Not Equal'

// An integer is a palindrome when it reads the same backward as forward. For example, 121 is palindrome while 123 is not.

// Input Format:

// First line of input will contain a number N = number of test cases.
// Next N lines will contain number n as test case where 0<=n<=9999.
// Output Format:

// For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
// Sample Input

// 6
// 1234
// 456
// 12
// 1
// 0045
// 0
// Sample Output

// Not Equal
// Not Equal
// Not Equal
// Equal
// Not Equal




#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int p,n,m,rem,rev=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&m);
        p=m;
        rev=0;
        while(m>0)
        {
            rem=m%10;
            rev=rev*10+rem;
            m=m/10;
        }
        if(p==rev)
        {
            printf("Equal\n");
        }
        else
        {
            printf("Not Equal\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
// Equal
