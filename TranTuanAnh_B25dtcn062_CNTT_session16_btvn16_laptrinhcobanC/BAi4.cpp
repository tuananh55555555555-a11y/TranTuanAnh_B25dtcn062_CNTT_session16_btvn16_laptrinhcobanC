#include <stdio.h>
#include <string.h>

int main(){
    char str[] = "Hello World";
    char c;
    int i, count = 0;

    printf("Chuoi da khai bao: %s", str);
    printf("\nNhap mot ky tu bat ky: ");
    scanf("%c", &c);

    for(i = 0; i < strlen(str); i++){
        if(str[i] == c){
            count++;
        }
    }

    printf("So lan xuat hien cua ky tu '%c' la: %d", c, count);

    return 0;
}

