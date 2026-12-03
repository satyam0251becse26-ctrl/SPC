// Student Grade Using else-if Ladder
// Read the number of students N and their marks. For each student, use an else-if ladder to assign a grade:

// 90 to 100: A+

// 80 to 89: A

// 70 to 79: B

// 60 to 69: C

// 40 to 59: D

// below 40: F

// At the end, print how many students got grade A+.

 

// Input Format:

// The first line contains an integer N.

// The second line contains N space-separated integers, the marks.

 

// Output Format:

// Print N lines in the format:

// <marks> -> <grade>

// Then print one line:

// A+ Count = <count>

 

// Constraints:

// 1 <= N <= 100

// 0 <= marks <= 100

 

// Sample Input:

// 4

// 95 72 58 33

 

// Sample Output:

// 95 -> A+

// 72 -> B

// 58 -> D

// 33 -> F

// A+ Count = 1

 

// Explanation:

// 95 is 90 or more: A+. 72 is in 70 to 79: B. 58 is in 40 to 59: D. 33 is below 40: F. Only one student got A+.


#include <stdio.h>
int main()
{
    int a, b, count = 0;
    scanf("%d", &a);
    for(int i = 1; i <= a; i++)
    {
        scanf("%d", &b);
        if(b >= 90 && b <= 100)
        {
            printf("%d -> A+\n", b);
            count++;
        }
        else if(b >= 80 && b <= 89)
        {
            printf("%d -> A\n", b);
        }
        else if(b >= 70 && b <= 79)
        {
            printf("%d -> B\n", b);
        }
        else if(b >= 60 && b <= 69)
        {
            printf("%d -> C\n", b);
        }
        else if(b >= 40 && b <= 59)
        {
            printf("%d -> D\n", b);
        }
        else
        {
            printf("%d -> F\n", b);
        }
    }
    printf("A+ Count = %d\n", count);
    return 0;
}

