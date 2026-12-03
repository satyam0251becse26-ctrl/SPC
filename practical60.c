// Second Largest Element
// Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers.
// Output Format

// A single integer: the second largest distinct element, or -1.
// Constraints

// 2 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 6
// 12 35 1 10 34 1
// Sample Output

// 34
// Explanation: The largest element i

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int m[n], first=-10000, second=-10000;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&m[i]);
        if(m[i]>first)
        {
            second=first;
            first=m[i];
        }
        else if(m[i]<first && m[i]>second)
        {
            second=m[i];
        }
    }
    if(second==-10000)
    {
        printf("-1");
    }
    else
    {
        printf("%d",second);
    }
    return 0;
}
