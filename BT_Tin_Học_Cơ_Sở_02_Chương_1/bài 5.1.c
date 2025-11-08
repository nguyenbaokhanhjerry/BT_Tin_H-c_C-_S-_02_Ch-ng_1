#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i;
	int same = 1;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
    }

    printf("Do dai cua chuoi la: %lu\n", strlen(str));
    char hello[] = "hello";
    for (i = 0; str[i] != '\0' || hello[i] != '\0'; i++) {
        if (str[i] != hello[i]) {
            same = 0;
            break;
        }
    }
    if (same == 1)
        printf("Chuoi giong 'hello'\n");
    else
        printf("Chuoi khac 'hello'\n");
    return 0;
}

