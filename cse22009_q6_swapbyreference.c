#include<stdio.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
    requires \valid(a) && \valid(b);
    requires \separated(a,b);
    ensures *a==\old(*b) && *b==\old(*a);
*/

void swap(int *a, int *b){
	int temp=*a;
	*a=*b;
	*b=temp;
}

int main(){
	int a=2, b=3;
	swap(&a, &b);
	//@assert a==7 && b==6;
	return 0;
}
