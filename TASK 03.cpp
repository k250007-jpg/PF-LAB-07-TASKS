#include <stdio.h>

int main() {
    int n, i, j, value;
    int a[100];

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter value to delete: ");
    scanf("%d", &value);

    for(i = 0; i < n; i++) {
        if(a[i] == value) {
            for(j = i; j < n - 1; j++)
                a[j] = a[j + 1];
            n--;
            i--;
        }
    }

    printf("Array after deletion: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}


