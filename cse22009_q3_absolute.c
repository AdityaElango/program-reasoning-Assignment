#include <stdio.h>
#include <limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
        requires a>INT_MIN;
        ensures \result >= 0;
        ensures (a >= 0 ==> \result == a);
        ensures (a < 0 ==> \result == -a);
*/
int abs(int a)
{
    return (a < 0) ? -a : a;
}
void main(){
        int a = -10;
        int b = abs(a);
        //@assert b == 10;
}