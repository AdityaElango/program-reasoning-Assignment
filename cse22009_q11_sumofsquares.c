#include<stdio.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
     requires n>0;
     ensures \result==n*(n+1)*(2*n+1)/6;
*/

int func(int n){
	int sum=0;
	int i=0;
	/*@
	loop invariant sum==i*(i-1)*(2*i-1)/6;
	loop invariant 0<=i<=n+1;
	loop assigns sum,i;
	loop variant n-i;
	*/
	while(i<=n){
		sum=sum+(i*i);
		i++;
	}
	return sum;
}

int main(){
	int x=2 ,sum;
	sum =func(x);
	//@assert sum ==5;
	return 0;
}