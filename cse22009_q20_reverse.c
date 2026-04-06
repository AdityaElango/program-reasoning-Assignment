#include <limits.h>
#include <stddef.h>
#include <stdio.h>
//BL.EN.U4CSE22009 - Aditya Elango

/*@
        requires \valid(a) && \valid(b);
        requires \separated(a, b);
        assigns *a, *b;
        ensures *a == \old(*b) && *b == \old(*a);
*/

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

/*@
   requires \valid(arr+(0..n-1));
   assigns arr[0..n-1];
   ensures \forall integer k; 0 <= k < n ==> arr[k] == \old(arr[n-k-1]);
*/

void reverse(int *arr, size_t n)
{
    int i = 0;
    /*@
       loop invariant 0 <= i <= n/2;
       loop assigns i, arr[0..n-1];
       loop variant n/2 - i;
    */
    for (i = 0; i < n/2; i++)
    {
        swap(&arr[i], &arr[n-1-i]);
    }
}

int main()
{
    int arr [] = {1,2,3,4,5,6};
    int n = 6;
    reverse(arr, n);
    return 0;
}