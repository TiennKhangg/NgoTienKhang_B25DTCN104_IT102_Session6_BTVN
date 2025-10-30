#include <stdio.h>
int main(){
	int a;
	int b;
	
	for (b = 1; b <= 9; b++ ) {
		printf ("\n Bang cuu chuong cua %d la:",b);
		for ( a = 1; a < 10; a++){
			printf ("%d * %d = %d\n", a, b, a * b);
		}
	}
	
	return 0;
}
