#include <stdio.h>
#include <limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
    axiomatic factorial{
         logic integer factorial(integer n) = (n > 1) ? n * factorial(n-1):1;
    axiom num_N:
        \forall integer n; 0 < n && factorial(n) < INT_MAX  ==> n * factorial(n - 1);
    axiom num_0:
        \forall integer n; n <= 0 ==>  1;  
}*/

/*@
     requires n > 0 &&
        factorial(n) < INT_MAX &&
        n < 11;
     decreases n;
     assigns \nothing;
     ensures \result == factorial(n);
*/

int factorial(int n){
    return (n > 0) ? factorial(n-1):1;
}

void main(){
    int x = factorial(5);
    //@assert x == 120;
}