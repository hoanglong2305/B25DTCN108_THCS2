#include <stdio.h>

int main() {
    int n;
    int tongLe = 0;

    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
    	printf("arr[%d]: ",i);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            tongLe += arr[i];
        }
    }
    printf("Tong cac so le trong day la: %d\n", tongLe);

    return 0;
}
