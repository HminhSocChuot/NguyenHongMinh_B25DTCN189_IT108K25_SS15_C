#include <stdio.h>

long tinhGiaiThua(int n);

int main() {
    int so1 = 5;
    int so2 = 3;
    
    printf("Giai thua cua %d la: %ld\n", so1, tinhGiaiThua(so1));
    printf("Giai thua cua %d la: %ld\n", so2, tinhGiaiThua(so2));
    printf("Giai thua cua %d la: %ld\n", 0, tinhGiaiThua(0));
    
    return 0;
}

long tinhGiaiThua(int n) {
    long ketQua = 1;
    
    for(int i = 1; i <= n; i++) {
        ketQua = ketQua * i;
    }
    
    return ketQua;
}
