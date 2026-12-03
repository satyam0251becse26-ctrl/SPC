// Character is alphabet or not
// Write a program to input a character from user and check whether the given character is alphabet or not.

// Input Format

// Each test case contains 1 character.
// Output Format

// Print yes or no as per input.
// Sample Input

// a
// Sample Output

// yes
#include <stdio.h>
int main()
{
    int a,b;
    char ch;
    scanf("%c",&ch);
    a=(int)ch;
    b=(int)ch;
    if(a>=65&&a<=90||b>=97&&b<=122)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
    return 0;
}
