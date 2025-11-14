#include <stdio.h>
#include <string.h>

int main(){
    char str[200];
    int i, count = 0;

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    for(i = 0; i < strlen(str); i++){
        if(str[i] == ' '){
            count++;
        }
    }

    printf("So tu trong chuoi la: %d", count + 1);

    return 0;
}
