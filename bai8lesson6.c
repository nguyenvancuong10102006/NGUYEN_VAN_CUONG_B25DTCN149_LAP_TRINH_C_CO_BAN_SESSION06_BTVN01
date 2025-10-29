#include <stdio.h>

int main() {
    int a, b, bcnn;


    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Loi: Vui long nhap hai so nguyen duong!\n");
        return 0; 
    }

    if (a > b)
        bcnn = a;
    else
        bcnn = b;

    while (1) { 
        if (bcnn % a == 0 && bcnn % b == 0) {
            break; 
        }
        bcnn++; 
    }

    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", a, b, bcnn);

    return 0;
}
