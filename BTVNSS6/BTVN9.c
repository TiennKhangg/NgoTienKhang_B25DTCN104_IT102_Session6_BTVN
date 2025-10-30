#include <stdio.h>

int main() {
    int choice;
    int a, b, c;
    int hasInput = 0;
    
    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        if (choice >= 2 && choice <= 5 && !hasInput) {
            printf("Vui long nhap 3 so truoc!\n");
            continue;
        }
        
        switch(choice) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                hasInput = 1;
                printf("Da nhap 3 so: %d, %d, %d\n", a, b, c);
                break;
                
            case 2:
                {
                    int sum = a + b + c;
                    printf("Tong 3 so: %d + %d + %d = %d\n", a, b, c, sum);
                }
                break;
                
            case 3:
                {
                    float average = (a + b + c) / 3.0;
                    printf("Trung binh cong 3 so: (%.2f)\n", average);
                }
                break;
                
            case 4:
                {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat: %d\n", min);
                }
                break;
                
            case 5:
                {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat: %d\n", max);
                }
                break;
                
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
                
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
                break;
        }
        
    } while(choice != 6);
    
    return 0;
}
