#include<stdio.h>
int main(){
	int n;
	int i;
	int a;
printf("Vui long nhap vao mot so nguyen duong: ");
scanf ("%d",&n);

if (n < 1 || n > 10){
	printf("vui long nhap lai\n");
	return 1;
}
printf("\nBang cuu chuong cua %d:\n", n);

for (i = 1; i <= 10; i++) {
	printf("%d * %d = %d\n", n, i, n * i);
}
return 0;
}
