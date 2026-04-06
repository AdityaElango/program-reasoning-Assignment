#include <stdio.h>
#include <limits.h>
#include <math.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
        requires INT_MAX >= a >= 0;
        assigns \nothing;
        ensures a >= \result * \result && \result >= 0;
*/
double root(int a)
{
    return (double)sqrt(a);
}
void main(){
        int a = 9;
        double b = root(a);
        //@assert b== 3.0;
}