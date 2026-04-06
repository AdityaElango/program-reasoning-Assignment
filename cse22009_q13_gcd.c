#include <stdio.h>
#include <limits.h>
#include <stddef.h>
//BL.EN.U4CSE22009 - Aditya Elango

/*@axiomatic GCD{
    logic integer hcf(integer n, integer m) = m % n == 0 ? n : hcf(m % n, n);

    axiom divisible:
       \forall integer i , j ; j % i == 0 ==>
           hcf(i, j) == i;

    axiom not_divisible:
       \forall integer i, j ; j % i != 0 ==>
           hcf(i, j) == hcf(j % i, i);
   }
*/

/*@
   requires INT_MAX > a > 0 && INT_MAX > b > 0;
   decreases b % a;
   assigns \nothing;
   ensures \result == hcf(a, b);
*/

int gcd(int a, int b)
{
    if (b % a == 0)
    {
        return a;
    }
    return gcd(b % a, a);
}

int main()
{
    int num1 = 9;
    int num2 = 39;
    int g = gcd(num1, num2);
    //@assert g == 3;
    //@assert g == hcf(9,39);
}

