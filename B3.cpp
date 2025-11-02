#include<stdio.h>
int main() {
    int n, soBanDau, soDoiXung = 0, chuSo;
    
    printf("Nhap so nguyen duong n:");
    scanf("%d", &n);
    
    if (n < 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }
     soBanDau = n;

    while (n > 0) {
        chuSo = n % 10;
        soDoiXung = soDoiXung * 10 + chuSo;
        n = n / 10;
    }
    
    if (soBanDau == soDoiXung) {
        printf("%d là so doi xung\n", soBanDau);
    } else {
        printf("%d khong phai so doi xung\n", soBanDau);
    }
    
    return 0;
}
