#include <stdio.h>
int main() {
    int n, t, s = 0;
    
    printf("Nhap n: ");
    scanf("%d", &n);
    
    t = n;
    while (t > 0) {
        s += (t % 10) * (t % 10) * (t % 10);
        t /= 10;
    }
    
    if (n == s) printf("YES");
    else printf("NO");
    
    return 0;
}
