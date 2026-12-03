// Put even and odd elements in 2 separate arrays
// Write a function void separate(int a[], int T) which takes two parameters i.e. an array, an integer T.

// The function must create two different arrays for even and odd elements separately and then print these array as below.

// Input Format

// First line contains an integer t denoting the total number of elements.
// Second line contains t integer elements.
// Output Format

// Print the even and odd arrays separately.
// Sample Input

// 4
// 1 3 5 8
// Sample Output

// Even:8
// Odd:1 3 5
// Explanation

// Elements 1,3 and 5 are odd and 8 is ev


void separate(int a[], int T)
{
    int even[T], odd[T];
    int i, e = 0, o = 0;
    for (i = 0; i < T; i++)
    {
        if (a[i] % 2 == 0)
        {
            even[e] = a[i];
            e++;
        }
        else
        {
            odd[o] = a[i];
            o++;
        }
    }
    printf("Even:");
    for (i = 0; i < e; i++)
    {
        printf("%d", even[i]);
        if (i < e - 1)
            printf(" ");
    }
    printf("\nOdd:");
    for (i = 0; i < o; i++)
    {
        printf("%d", odd[i]);
        if (i < o - 1)
            printf(" ");
    }
}
