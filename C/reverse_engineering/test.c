#include <stdio.h>

long add(long a, long b) {
    printf("trying to add a & b...\n");
    return a + b;
}

int main() {
    printf("test started...\n");        // 0000000000400380
    long a = 10;
    long b = 20;
    long c = add(a, b);
    printf("value of c: %d\n", c);

    return 0;
}