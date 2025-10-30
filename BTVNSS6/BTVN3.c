#include<stdio.h>
int main(){
	int n;
	int sum;
	int i;
	printf("moi ban nhap 1 so nguyen :");
	scanf ("%d",&n);
	
	if ( n <= 0){
		printf("vui long nhap so nguyen duong");
		return 0;
	}
	for (i = 1; i <= n; i++) {
		sum += i;
	}
	printf("tong cac so tu 1 den %d la : %d\n",n, sum);
	return 0;
}
