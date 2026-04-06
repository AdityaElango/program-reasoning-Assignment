#include <stddef.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
predicate Sorted{l1}(int* arr, int len) = 
    \forall integer i, j; 0 <= i <= j < len ==> arr[i] <= arr[j];
*/

/*@
requires \valid(a) && \valid(b);
requires \separated(a, b);

assigns *a, *b;

ensures \at(*a, Here) == \old(*b) &&
        \at(*b, Here) == \old(*a);
*/

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}


/*@
requires \valid(arr + (0..size-1));

assigns arr[0..size-1];

ensures \forall integer a; 0 <= a < size ==>
        (\exists integer b; 0 <= b < size ==> \at(arr[b], Pre) == \at(arr[a], Here));
ensures Sorted{Here}(arr, size);
*/


void insertionSort(int *arr, int size){
    int i, j, key;

    /*@
    loop invariant 1 <= i <= size;
    loop invariant \forall integer a; 0 <= a < i ==>
        (\exists integer b; 0 <= b < i ==> \at(arr[b], Pre) == \at(arr[a], Here));
    loop invariant Sorted{Here}(arr, i);
    loop assigns i, j, key, arr[0..size-1];
    loop variant size - i;
    */
    for(i = 1; i < size; i++){
        key = arr[i];
        j = i - 1;

        /*@
        loop invariant 0 <= j < i;
        loop invariant arr[j] > key;
        loop assigns j, arr[0 .. size - 1];
        loop variant j + 1;
        */
        while(j >= 0 && arr[j] > key){
            swap(arr + j, arr + j+1);
            j--;
        }
        arr[j+1] = key;
    }
}

void main(){
    int unsortedArray[] = {5, 2, 4, 6, 1, 3};
    int size = sizeof(unsortedArray)/sizeof(unsortedArray[0]);
    insertionSort(unsortedArray, size);

}