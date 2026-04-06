#include <stdio.h>
#include <limits.h>
#include <stddef.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@ 
requires \valid_read(array + (0 .. len - 1));
requires len > 0;

assigns \nothing;

behavior present:

    assumes \exists integer offset; 0 <= offset < len
                                    &&  *(array + offset) == key;
    
    ensures array <= \result < array + len &&
    *(\result) == key; 

behavior notpresent:
    assumes \forall integer offset; 0 <= offset < len ==> *(array + offset) != key;

    ensures \result == NULL;

complete behaviors;
disjoint behaviors;
*/

int* linearSearch(int* array, int len, int key){

    /*@
    loop invariant 0 <= i <= len;
    loop invariant \forall integer offset; 0 <= offset < i ==> *(array + offset) != key;

    loop assigns i;

    loop variant len - i;
    
    */
    for(int i = 0; i < len; i++){
        if (array[i] == key){
            return array + i;
        } 
    }
    return NULL;
}


void main(){
    int array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    int *adr = linearSearch(array, 10, 5);
    //@ assert adr == array + 4;
    //@ assert *adr == *(array + 4) == 5;

}