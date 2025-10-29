#include <stdio.h>
int main() {
    int n;
    printf("Nhap so nguyen bat ky: ");
    scanf("%d", &n);

    if (n < 0) n = -n;

    printf("Cac chu so: ");
    int dao = 0, t = n;

    while (t > 0) {         
        dao = dao * 10 + t % 10;
        t /= 10;
    }

    while (dao > 0) {      
        printf("%d ", dao % 10);
        dao /= 10;
    }

    return 0;
}
