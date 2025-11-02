#include <stdio.h>
int main() {
    int n, dn = 0;
    
    printf("Nhap n: ");
    scanf("%d", &n);
    
    while (n > 0) {
        dn = dn * 10 + n % 10;
        n /= 10;
    }
    
    printf("%d", dn);
    return 0;
}
