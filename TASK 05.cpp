#include <stdio.h>

int main() {
    int n1, n2, i, j, k;
    int a[100], b[100], c[200];

    printf("Enter size of first array: ");
    scanf("%d", &n1);
    printf("Enter elements: ");
    for(i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n2);
    printf("Enter elements: ");
    for(i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    k = 0;
    for(i = 0; i < n1; i++)
        c[k++] = a[i];
    for(i = 0; i < n2; i++)
        c[k++] = b[i];

    printf("Merged array: ");
    for(i = 0; i < k; i++)
        printf("%d ", c[i]);

    return 0;
}

