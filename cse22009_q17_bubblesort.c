#include<stdio.h>
#include<limits.h>
//BL.EN.U4CSE22009 - Aditya Elango

/*@
predicate sorted(int *arr, integer start, integer end)=\forall integer i,j; start<=i<=j<end ==> arr[i]<=arr[j];
*/

/*@
requires \valid(a) && \valid(b);
requires \separated(a,b);
assigns *a,*b;
ensures *a==\old(*b) && *b==\old(*a);
*/

void swap(int *a, int *b){
	int temp=*a;
	*a=*b;
	*b=temp;
}

/*@
requires size>=0;
requires \valid(arr + (0 .. size-1));
ensures (\forall integer a; 0<=a<size ==>(\exists integer b; 0<=b<size ==> \at(arr[b],Old)==\at(arr[b],Here)));
ensures sorted{Here}(arr, 0, size-1);
*/

void bubblesort(int *arr, int size){
	/*@
	loop invariant 0<=i<size;
	loop invariant sorted{Here}(arr, size-1-i, size-1);
	loop invariant 0<i<size ==> \forall int a,b; 0<=b<=size-1-i<=a<size ==> arr[a] >= arr[b];
	loop assigns *(arr + (0 .. size-1)), i;
	loop variant size-i;
	*/
	for(int i=0; i<size; i++){
		/*@
		loop invariant 0<=j<size-i;
		loop invariant 0<j<size-1 ==>\forall int a; 0<=a<=j ==> arr[a]<=arr[j+1];
		loop assigns *(arr + (0 .. size-1)),j;
		loop variant size-1-i-j;
		*/
		for(int j=0; j<size-1-i; j++){
			if(arr[j]>arr[j+1]){
				swap(&arr[j], &arr[j+1]);
			}
		}
	}
}

int main(){
	int arr[]={3,4,2,6,7,8};
	bubblesort(arr, 6);
	return 0;
}
