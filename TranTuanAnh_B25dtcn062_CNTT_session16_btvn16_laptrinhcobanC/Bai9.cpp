#include <stdio.h>
#include <string.h>

int main(){
    char str[] = "hello world";
    char c;
    int i, j = 0;

    printf("Chuoi da khai bao: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);

    for(i = 0; i < strlen(str); i++){
        if(str[i] != c){
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa ky tu '%c': %s", c, str);

    return 0;
}

