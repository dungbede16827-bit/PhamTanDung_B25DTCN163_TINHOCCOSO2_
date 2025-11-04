#include <stdio.h>
#include <math.h>  
int main() {
    double x;

 
    printf("Nhap mot so thuc x: ");
    scanf("%lf", &x);

    
    if (x < 0) {
        printf("Khong the tinh can bac hai cua so am!\n");
    } else {
        printf("Can bac hai cua %.2lf la: %.4lf\n", x, sqrt(x));
    }

    
    printf("Luy thua bac 3 cua %.2lf la: %.4lf\n", x, pow(x, 3));

    return 0;
}
