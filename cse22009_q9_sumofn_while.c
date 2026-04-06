#include <limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
    requires 0 <= n;
    ensures \result == n * (n + 1) / 2;
*/

int sumofn(int n)
{
    int sum = 0;
    int i = 1;

    /*@
    loop invariant sum == (i-1) * i / 2;
    loop invariant  1 <= i <= (n + 2);
    loop assigns i, sum;
    loop variant n - i;
    */
    
    while (i <= n)
        sum += i++;

    return sum;
}

void main()
{
    int x = 4, sum;
    sum = sumofn(4);
    //@ assert sum == x * (x + 1) / (2);
}
