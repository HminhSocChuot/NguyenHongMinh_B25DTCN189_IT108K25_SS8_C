#include <stdio.h>
int main() {
    int l, w;
    
    printf("Nhap chieu dai l: ");
    scanf("%d", &l);
    printf("Nhap chieu rong w: ");
    scanf("%d", &w);
    
    for (int i = 0; i < l; i++) {
        for (int j = 0; j < w; j++) {
            printf("*");
        }
        printf("\n");
    } 
    return 0;
}
