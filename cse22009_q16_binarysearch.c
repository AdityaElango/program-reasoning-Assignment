#include<stdio.h>
#include<stddef.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
requires size>=0 && \valid_read(arr + (0 .. size-1));
requires sorted: \forall integer k1,k2; 0<=k1<=k2<=size-1 ==> arr[k1]<=arr[k2];
assigns \nothing;
behavior present:
	assumes \exists integer e; 0<=e<size && arr[e]==ele;
	ensures 0<=\result<size && arr[\result]==ele;
behavior notpresent:
	assumes \forall integer e; 0<=e<size ==> arr[e]!=ele;
	ensures \result==-1;
complete behaviors;
disjoint behaviors;
*/
int bin_search(int* arr, int size, int ele){
	if(size==0) return -1;
	int low=0;
	int high=size-1;
	/*@
	loop invariant 0<=low && high<=size-1;
	loop invariant \forall integer e; 0<=e<size && arr[e]==ele ==> low<=e<=high;
	loop variant high-low;
	*/
	while(low<high){
		int mid=low+(high-low)/2;
		if(arr[mid]<ele) high=mid-1;
		else if(arr[mid]>ele) low=mid+1;
		else return mid;
	}
	return -1;
}

int main(){
	int arr[]={1,2,3,4,5,6};
	int element=bin_search(arr, 6, 5);
	return 0;
}
