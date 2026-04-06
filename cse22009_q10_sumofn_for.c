#include <limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
      requires 0 <= n;
      ensures \result == n * (n + 1) / 2;
*/

int squareSum(int n){
    int sum = 0;

    /*@
    loop invariant sum == (i-1) * i / 2;
    loop invariant  1 <= i <= (n + 2);
    loop assigns i, sum;
    loop variant n - i;
    */
    
    for(int i = 1; i <=n; i++)
         sum += i;
        return sum;
}


void main(){
    int x = 4, sum;
    sum = squareSum(4);
    //@ assert sum == x * (x+1) / (2);
}
