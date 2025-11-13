#include <stdio.h>

void inMang(int arr[], int n);

int main() {
    int mang1[] = {1, 2, 3, 4, 5};
    int mang2[] = {10, 20, 30};
    
    printf("Mang 1: ");
    inMang(mang1, 5);
    
    printf("\nMang 2: ");
    inMang(mang2, 3);
    
    return 0;
}

void inMang(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}
