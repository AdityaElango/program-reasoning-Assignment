#include<stdio.h>
#include<limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
     requires INT_MIN < a < INT_MAX && INT_MIN < b < INT_MAX;
     ensures a==\old(b) && b==\old(a);
*/

void swap(int a, int b){
	int temp=a;
	a=b;
	b=temp;
}

int main(){
	swap(2,3);
	return 0;
}
