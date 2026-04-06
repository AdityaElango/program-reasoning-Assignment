#include <stdio.h>
#include <limits.h>
/*@
        requires a > INT_MIN;
        ensures ((a % 2 == 0) ==> \result == 1);
        ensures ((a % 2 != 0) ==> \result == 0);
*/
int is_even(int a)
{
    return a % 2 == 0;
}

/*@
        requires a > INT_MIN;
        ensures ((a % 2 == 0) ==> \result == 0);
        ensures ((a % 2 != 0) ==> \result == 1);
*/

int is_odd(int a)
{
    return a % 2 != 0;
}
void main(){
    int a = 2;
    int c = is_even(a);
    //@assert c == 1;
    int d = is_odd(a);
    //@assert d == 0;
}