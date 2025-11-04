#include <stdio.h>
#include <string.h>  
int main() {
    char str[100];  

   
    printf("Nhap mot chuoi ky tu: ");
    fgets(str, sizeof(str), stdin); 

    
    str[strcspn(str, "\n")] = '\0';

    
    printf("Do dai cua chuoi la: %lu\n", strlen(str));

    
    if (strcmp(str, "hello") == 0) {
        printf("Chuoi vua nhap giong voi 'hello'.\n");
    } else {
        printf("Chuoi vua nhap khong giong voi 'hello'.\n");
    }

    return 0;
}
