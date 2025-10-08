//revese word in a sting:-

#include <stdio.h>
int main() {
    char str[100], *words[50];
    int n = 0;

    printf("Enter a string: ");
    gets(str);   
    char *p = strtok(str, " ");
    while (p != NULL) {
        words[n++] = p;
        p = strtok(NULL, " ");
    }
    for (int i = n - 1; i >= 0; i--) {
        printf("%s ", words[i]);
    }

    return 0;
}
