#include <stdio.h>
int main() {
    int n;

    printf("Nhap mot so nguyen bat ky: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("So ban nhap la so am, se in phan duong:\n");
        n = -n;  
    }

    int dao_nguoc = 0;
    int temp = n;

    while (temp > 0) {
        dao_nguoc = dao_nguoc * 10 + (temp % 10);
        temp /= 10;
    }

    printf("Cac chu so tu trai sang phai la:\n");

    while (dao_nguoc > 0) {
        int digit = dao_nguoc % 10;
        printf("%d ", digit);
        dao_nguoc /= 10;
    }

    printf("\n");
    return 0;
}

