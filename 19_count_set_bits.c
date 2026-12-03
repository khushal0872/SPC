/* Program 19: Count Set Bits */

#include <stdio.h>
int main() {
    long long a;
    int count = 0;
    if (scanf("%lld", &a) == 1) {
        while (a > 0) {
            a = a & (a - 1);
            count++;
        }
        printf("%d", count);
    }
    return 0;
}
