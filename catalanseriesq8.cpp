#include <stdio.h>

int main() {
    int n;
    printf("Please enter your number n for generating its Catalan series: ");
    scanf("%d", &n);

    printf("First %d Catalan numbers are:\n", n);

    for (int index = 0; index < n; index++) {
        int twicen = 2 * index;      // 2n
        int nplusone = index + 1;    // n+1

        // factorial(2n)
        int twicenfactorial = 1;
        for (int j = 1; j <= twicen; j++) {
            twicenfactorial *= j;
        }

        // factorial(n+1)
        int nplusonefactorial = 1;
        for (int j = 1; j <= nplusone; j++) {
            nplusonefactorial = nplusonefactorial*j;
        }

        // factorial(n)
        int nfactorial = 1;
        for (int j = 1; j <= index; j++) {
            nfactorial=nfactorial*j;
        }

        // Catalan formula: Cn = (2n)! / ( (n+1)! * n! )
        float catalan = twicenfactorial / (nplusonefactorial * nfactorial);

        printf("%.1f\n ", catalan);
    }

    printf("\n");
    return 0;
}

