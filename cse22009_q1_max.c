#include <limits.h>
//BL.EN.U4CSE22009 - Aditya Elango
/*@
      requires a>INT_MIN;
      requires a < INT_MAX;
      requires b>INT_MIN;
      ensures \result == a && \result > b || \result == b && \result > a || \result == a && \result == b;
*/
int max(int a, int b)
{
        return (a>b)? a: b;
}
void main(){
        int a = 2, b = 3;
        //@assert a == 2 && b == 3;
        int m = max(a,b);
        //@assert m > b && m == a;
}