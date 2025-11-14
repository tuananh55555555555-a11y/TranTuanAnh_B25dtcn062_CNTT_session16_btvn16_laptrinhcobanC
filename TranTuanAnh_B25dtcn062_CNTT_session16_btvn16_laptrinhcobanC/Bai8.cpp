#include <stdio.h>
#include <string.h>

int main(){
    char str[200];
    int i;

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    if(str[0] >= 'a' && str[0] <= 'z'){
        str[0] = str[0] - 'a' + 'A';
    }

    for(i = 1; i < strlen(str); i++){
        if(str[i-1] == ' ' && str[i] >= 'a' && str[i] <= 'z'){
            str[i] = str[i] - 'a' + 'A';
        }
    }

    printf("Chuoi sau khi viet hoa chu cai dau: %s", str);

    return 0;
}

