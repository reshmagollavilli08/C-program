#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p, n, i, sum = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    p = (int*)malloc(n * sizeof(int));

    printf("Enter %d numbers:\n", n);
    for(i=0; i<n; i++){
        scanf("%d", &p[i]);
        sum += p[i];
    }

    printf("Sum = %d", sum);
    free(p);
}

