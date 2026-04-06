#include <limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
    requires \valid(a) && \valid(b);
    requires INT_MIN <= *a <= INT_MAX && INT_MIN <= *b <= INT_MAX;

requires \separated(a,b);
assigns *a, *b;

ensures *a == \old(*b) && \at(*b, Post) == \at(*a, Pre);
*/

void swap(int *a, int *b){
	int temp;
	temp = *a;
	*a = *b;
	*b = temp;
}


void main(){
	int x = 10, y = 20;
	preFunction:
	swap(&x, &y);
	
	//@ assert \at(x, preFunction) == \at(y, Here);
	//@ assert \at(y, preFunction) == \at(x, Here);
}
