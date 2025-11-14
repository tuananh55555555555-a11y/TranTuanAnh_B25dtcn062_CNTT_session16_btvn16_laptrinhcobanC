#include <stdio.h>
#include <string.h>

int main(){
    char str[] = "Hello 123 World!";
    int i, count = 0;

    for(i = 0; i < strlen(str); i++){
        if((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')){
            count++;
        }
    }

    printf("Chuoi da khai bao: %s", str);
    printf("\nSo ky tu la chu cai la: %d", count);

    return 0;
}

