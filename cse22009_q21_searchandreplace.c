#include <stddef.h>
#include <limits.h>
// BL.EN.U4CSE22058 - Sreeharsha Sadhu

/*@
requires \valid(arr + (0 .. n - 1));
requires INT_MIN <= newVal <= INT_MAX;

assigns arr[0 .. n-1];


behavior found:
    assumes \exists size_t i; 0 <= i < n && arr[i] == oldVal;
    ensures \exists size_t  i; 0 <= i < n && ((\at(arr[i], Pre) == oldVal) ==> \at(arr[i], Here) == newVal); 
    
behavior notFound:
    assumes \forall size_t i; 0 <= i < n ==> \at(arr[i], Pre) != oldVal;
    ensures \forall size_t i; 0 <= i < n ==> \at(arr[i], Pre) == \at(arr[i], Here);

complete behaviors;
disjoint behaviors;
*/

void searchAndReplace(int arr[], size_t n, int oldVal, int newVal)
{

    /*@
    loop invariant 0 <= i <= n;
    loop invariant \forall integer j; 0 <= j < i ==> (\at(arr[j], Pre) != oldVal ==> \at(arr[j], Here) == \at(arr[j], Pre));
    loop invariant \forall integer j; 0 <= j < i ==> \at(arr[j], Pre) == oldVal ==> \at(arr[j], Here) == newVal;

    loop assigns i, arr[0 .. n-1];

    loop variant n - i;
    */

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == oldVal) arr[i] = newVal;
    }
}

void main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = 10;
PreFunction:
    searchAndReplace(arr, n, 5, 50);

    //@ assert \at(arr[4], PreFunction) == 5 && \at(arr[4], Here) == 50;
}