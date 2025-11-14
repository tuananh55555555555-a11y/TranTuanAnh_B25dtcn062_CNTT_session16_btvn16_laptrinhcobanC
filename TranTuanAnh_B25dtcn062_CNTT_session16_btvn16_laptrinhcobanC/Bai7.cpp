#include <stdio.h>
#include <string.h>

int main(){
    char str[200];
    int i;
    int letters = 0, digits = 0, special = 0;

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    for(i = 0; i < strlen(str); i++){
        if((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')){
            letters++;
        }
        else if(str[i] >= '0' && str[i] <= '9'){
            digits++;
        }
        else if(str[i] != ' '){
            special++;
        }
    }

    printf("So ky tu la chu cai: %d\n", letters);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", special);

    return 0;
}

