#include <stdio.h>
int main() {
    int a, b, temp, ucln, bcnn;

    printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong b: ");
	scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }

    int x = a;
    int y = b;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    ucln = a;

    bcnn = (x * y) / ucln;

    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", x, y, ucln);
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", x, y, bcnn);

    return 0;
}

