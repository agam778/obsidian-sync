#include <stdio.h>

int main() {
    int a[3] = {1, 2, 3};
    int *p=a, sum=0;

    for (int i=0; i<3; i++) {
        sum+=*(p+i);
    }
    
    printf("%d", sum);
}