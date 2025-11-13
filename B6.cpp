#include <stdio.h>

int timSoLonNhat(int arr[], int n) {
    int max = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > max) max = arr[i];
    }
    return max;
}

int main() {
    int numbers[] = {4, 8, 2, 10, 5};
    printf("So lon nhat: %d", timSoLonNhat(numbers, 5));
    return 0;
}
