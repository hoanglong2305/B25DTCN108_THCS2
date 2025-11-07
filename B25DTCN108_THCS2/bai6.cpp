#include <stdio.h>

int main() {
    int num;
    int sum = 0;
    int count = 0;
    double average = 0.0;
    do {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &num);
        if (num != 0) {
            sum += num;
            count++;
        }

    } while (num != 0);

    if (count > 0) {
        average = (double)sum / count; 
        
        printf("Tong: %d\n", sum);
        printf("Trung binh: %.1f\n", average);
    } else {
        printf("Tong: 0\n");
        printf("Trung binh: 0.0\n");
    }

    return 0;
}
