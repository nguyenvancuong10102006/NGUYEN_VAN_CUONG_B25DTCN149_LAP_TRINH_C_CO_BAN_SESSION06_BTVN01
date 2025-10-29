#include <stdio.h>

int main() {
    int n;
    int check; 
    int i;     

    do {
        printf("Nhap mot so nguyen duong tu 1 den 10: ");
        check = scanf("%d", &n);

        if (check != 1) {
            printf("Loi: Vui long nhap mot so nguyen.\n");
            while (getchar() != '\n'); 
            n = 0; 
            continue;
        }

        if (n < 1 || n > 10) {
            printf("Loi: So nhap vao phai nam trong khoang 1 den 10.\n");
        }
    } while (n < 1 || n > 10);

    printf("\nBang cuu chuong cua %d:\n", n);
    for (i = 1; i <= 10; i++) { 
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}

