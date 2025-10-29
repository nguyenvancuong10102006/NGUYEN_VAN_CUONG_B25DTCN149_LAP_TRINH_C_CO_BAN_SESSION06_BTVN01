#include <stdio.h>

int main() {
    int a, b, ucln;

    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Loi: Vui long nhap hai so nguyen duong!\n");
        return 0; 
    }

    if (a > b)
        ucln = b;
    else
        ucln = a;

    while (ucln > 0) {
        if (a % ucln == 0 && b % ucln == 0) {
            break; 
        }
        ucln--;
    }

    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, ucln);

    return 0;
}
