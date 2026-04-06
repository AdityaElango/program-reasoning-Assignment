#include <limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
    requires \valid_read(val);
    requires \valid(address);
    requires INT_MAX - 10 > *val >= INT_MIN;
    assigns *address;
    ensures *address == \old(*val) + 10;
*/

void increment(int *val, int *address){
	*address = *val + 10;
}

void main(){
	int x, y;
	x = 10;
	//@ assert x == 10;
	preFunction:
	increment(&x, &y);
	//@ assert \at(x, preFunction) == 10 && \at(y,Here) == x + 10;
}
