#include <stdio.h>

int find_gcd(int n1, int n2, int i, int res) {
    if (i > n1 || i > n2) {
        return res;
    }
    if (n1 % i == 0 && n2 % i == 0) {
        res = i;
    }
    return find_gcd(n1, n2, i + 1, res);
}

int main() {
    int n1 = 20, n2 = 50, i = 1;
    int gcd = find_gcd(n1, n2, i, 1);
    printf("%d\n", gcd);
    return 0;
}
