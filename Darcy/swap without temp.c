// Swap two integers, with and without a temporary variable.

#include <stdio.h>

int main(){
    int a,b;

    printf("Enter numbers: ");
    scanf("%d %d",&a,&b);

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("A:%d B:%d",a,b);

    return 0;
}swap with
