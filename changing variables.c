#include <stdio.h>

int main() {
    int a;
    int b;
    a = 12;
    b = 19;
    //changing a
    a=100;
    printf("%d\n",a);
    a=b;
    printf("%d\n",a);
    int x = 100;
    int y = 45;
    printf("%d\n",x+y);
    a=a+1;
    printf("%d\n",a);
    int w=13;
    int z=16;
    int temp;
    temp=w;
    w=z;
    z=temp;
    printf("w is %d and z is %d",w,z);
    return 0;
}



