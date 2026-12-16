#include<stdio.h>
#include<math.h>
int main()
{
    printf("%d\n",5>2 && 7>3);
    printf("%d\n",2>5 && 3>2);

    printf("%d\n",4>3 || 7>3);
    printf("%d\n",3>4 || 0>1);

    printf("%d\n",!((5>2) && (6>3)));
    printf("%d\n",!((3>1) && (2>3)));
    return 0;
}