#include <limits.h>
#include <stddef.h>
#include <stdio.h>
// BL.EN.U4CSE22058 - Sreeharsha Sadhu

/*@
requires \valid_read(arr2 + (0 .. size2 - 1)) && \valid(arr1 + (0 .. size1));
requires 0 <= start < end <= size1 && 0 <= size2;
requires size1 >= end - start &&
         size2 == end - start ;

assigns arr1[0 .. size1 - 1];
ensures \forall integer i; start <= i < end ==> (arr1[i] == arr2[start - i]);
ensures \forall integer i; 0 <= i < size2 ==> (arr2[i] == arr1[start + i]);

*/
void swapArrayRanges(int* arr1, int size1, int start, int end, int* arr2, int size2) {
    
    /*@
    loop invariant 0 <= i <= size2;
    loop invariant \forall integer j; 0 <= j < i ==> arr1[start + j] == arr2[j];


    loop assigns arr1[0 .. size1-1];

    loop variant size2 - i; 

    */
   for(int i = 0; i < size2; i++)
        arr1[start + i] = arr2[i];
}


void main() {
    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int arr2[] = {10, 20, 30, 40};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int start = 1;
    int end = 5;

    swapArrayRanges(arr1, size1, start, end, arr2, size2);
    for(int i = 0; i < size1; i++)
        printf("%d", arr1[i]);
}
