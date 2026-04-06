#include <stdio.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
requires \valid_read(arr + (0..n-1));

assigns \nothing;

behavior isEmpty:
    assumes n <= 0;
    ensures \result == 0;

behavior isNotEmpty:
    assumes n > 0;
    ensures 0 <= \result < n;
    ensures \forall integer i; 0 <= i < n ==> arr[\result] <= arr[i];
    ensures \forall integer i; 0 <= i < \result ==> arr[\result] < arr[i];

complete behaviors;
disjoint behaviors;
*/


int minimum(int *arr, int n){
    int min = 0;
    /*@
    loop invariant 1 <= i <= n;
    loop invariant 0 <= min < n;
    loop invariant \forall integer j; 0 <= j < i ==> arr[min] <= arr[j];
    loop invariant \forall integer j; 0 <= j < min ==> arr[min] < arr[j];
    
    loop assigns i, min;
    
    loop variant n - i;
    */
    for(int i = 1; i < n; i++){
        if(arr[i] < arr[min])
            min = i;
    }
    return min;
}


/*@
requires \valid_read(arr + (0..n-1));

assigns \nothing;

behavior isEmpty:
    assumes n <= 0;
    ensures \result == 0;

behavior isNotEmpty:
    assumes n > 0;
    ensures 0 <= \result < n;
    ensures \forall integer i; 0 <= i < n ==> arr[\result] >= arr[i];
    ensures \forall integer i; 0 <= i < \result ==> arr[\result] > arr[i];

complete behaviors;
disjoint behaviors;
*/


int maximum(int *arr, int n){
    int max = 0;
    /*@
    loop invariant 0 <= i <= n;
    loop invariant 0 <= max < n;
    loop invariant \forall integer j; 0 <= j < i ==> arr[max] >= arr[j];
    loop invariant \forall integer j; 0 <= j < max ==> arr[max] > arr[j];
    
    loop assigns i, max;
    
    loop variant n - i;
    */
    for(int i = 1; i < n; i++){
        if(arr[i] > arr[max]){
            max = i;
        }
    }
    return max;
}


void main(){
    int array[] = {1,2,3,4,5,6,7,8,9,10};
    int n = 10;

    int min = minimum(array, n);
    //@ assert min == 0;
    
    int max = maximum(array ,n);
    //@ assert max == 9;
}