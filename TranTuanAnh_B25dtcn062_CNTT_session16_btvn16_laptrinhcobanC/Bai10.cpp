#include <stdio.h>
#include <string.h>

int main(){
    char str[200];
    char chars[200];
    int counts[200];
    int i, j, len, unique = 0;
    int found;

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    len = strlen(str);

    for(i = 0; i < len; i++){
        found = 0;
        for(j = 0; j < unique; j++){
            if(str[i] == chars[j]){
                counts[j]++;
                found = 1;
                break;
            }
        }
        if(!found){
            chars[unique] = str[i];
            counts[unique] = 1;
            unique++;
        }
    }

    printf("\nKet qua dem ky tu:\n");
    for(i = 0; i < unique; i++){
        printf("%c: %d\n", chars[i], counts[i]);
    }

    return 0;
}

