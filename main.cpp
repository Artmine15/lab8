#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Seleznev Artyom, Variant 22\n");
    int n = 0;
    do {
        printf("Enter variant (1-5): ");
        scanf("%d", &n);
    } while(n <= 0 || n > 5 );

    printf("Header\n");
    switch(n) {
        case 1:
            printf("First variant\n");
            break;
        case 2:
            printf("Second variant\n");
            break;
        case 3:
            printf("Third variant\n");
            break;
    }

    return 0;
}
