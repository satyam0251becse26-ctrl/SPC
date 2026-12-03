// Move the elements
// Write a function moveElements which receives an array of n elements (both positive and negative) as input and shift all the negative elements to the right side of the array while maintaining the original order of the positive and negative elements.

// Note: consider 0 as a positive element.

// Suppose the array contains the following values:

// -6 7 13 10 -8 15 5 -9 2 -1

// After a call to moveElements(arr, n); the array should store the following values:

// 7 13 10 15 5 2 -6 -8 -9 -1

// Sample Input

// 10
// -6 7 13 10 -8 15 5 -9 2 -1
// Sample Output

// 7
// 13
// 10
// 15
// 5
// 2
// -6
// ﻿-8
// -9
// ﻿-1


void moveElements(int arr[], int n) {
    int temp;
for(int i=0;i<n;i++)
 {
   for(int j=0;j<n-1;j++)
    {
       if(arr[j]<0&&arr[j+1]>=0)
       {
           temp=arr[j];
               arr[j]=arr[j+1];
           arr[j+1]=temp;
       }
    }
 } 
}
// Constraints : Don't use second array.
