#include <stdio.h>

int main() {
    char s1[100], s2[100];
    int i, same = 1;

    printf("Enter first string: ");
    gets(s1);
    printf("Enter second string: ");
    gets(s2);

    for(i = 0; s1[i] != '\0' || s2[i] != '\0'; i++) {
        if(s1[i] != s2[i]) {
            same = 0;
            break;
        }
    }

    if(same)
        printf("Strings are same.");
    else
        printf("Strings are different.");

    return 0;
}

