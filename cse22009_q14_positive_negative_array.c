#include <limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
	requires INT_MIN <= num <= INT_MAX;
	assigns \nothing;
	ensures num > 0 ==> \result == 1 &&
			num == 0 ==> \result == 0 &&
			num < 0 ==> \result == -1;
	
	behavior pos:
		assumes num > 0;
		ensures \result == 1;
	
	behavior neg:
		assumes num < 0;
		ensures \result == -1;
	
	behavior zero:
		assumes num == 0;
		ensures \result == 0;
		
	disjoint behaviors;
	complete behaviors;	
*/

int check(int num){
	return (num > 0)? 1: (num == 0)? 0 : -1;
}

void main(){
	int x = -11;
	int result = check(x);
	//@ assert result == -1;
}
