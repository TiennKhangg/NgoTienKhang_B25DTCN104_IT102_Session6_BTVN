#include<stdio.h>
int main (){
	int choice;
	int a, b;
	int hasInput = 0;
	
	do {
		printf("\n--- MENU ---\n");
		printf("nhap so a:\n");
		scanf ("%d",&a);
		printf("nhap so b:\n");
		scanf ("%d",&b);
		printf("1. Tong 2 so:\n");
		printf("2. Hieu 2 so:\n");
		printf("3. Tich 2 so:\n");
		printf("4. Thuong 2 so:\n");
		printf("5. Thoai\n");
		printf("Lua chon cua ban:");
		scanf("%d", &choice);
		 
	switch (choice){
		case 1:
			printf("Tong 2 so:%d + %d = %d",a ,b ,a + b);
			break;
		case 2:
			printf("Hieu 2 so:%d - %d = %d",a ,b ,a - b);
			break;
		case 3:
			printf("Tich 2 so:%d * %d = %d",a ,b ,a * b);
			break;
		case 4:
			printf("Thuong 2 so:%d / %d = %d",a ,b ,a / b);
			break;
		case 5:
			printf("Ket thuc chuong trinh");
			break;
		default: 
			printf("Lua chon khong hop le. Vui long chon lai.\n");
                break;
	} 
		
	} while(choice != 5);
	
	return 0;
}
