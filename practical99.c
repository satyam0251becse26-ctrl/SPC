// Second Maximum in an Array
// Write a program to find the 2nd maximum element in an array.

// Note: Print 0, if all the values are same.

// Input Format:

// The first line of input contains an integer N, denoting the size of array.
// The second line contains N space separated integers, denoting the array elements.
// Constraints:

//   2 <= N <= 10^5
//  -1000 <= arr[i] <= 1000
// Output Format:

// For each test case, print the 2nd maximum element in the list.
// Sample Input 1

// 5
// 30 210 100 40 70
// Sample Output 1

// 100
// Sample Input 2

// 5
// 40 -20 50 40 10
// Sample Output 2


#include <stdio.h>
int main()
{
    int a[100000], max, smax, n, i;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    max = a[0];
    smax = -1001;
    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            smax = max;
            max = a[i];
        }
        else if(a[i] > smax && a[i] < max)
        {
            smax = a[i];
        }
    }
    if(smax == -1001)
        printf("0");
    else
        printf("%d", smax);
    return 0;
}

// 40
