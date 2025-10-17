
#include <cstdio>
#include <cmath>

int main() {
    double P, r, A;
    int n, t;

    
    printf("Enter initial amount\n>>> ");
    scanf("%lf", &P);

    printf("Annual rate\n>>> ");
    scanf("%lf", &r);

    printf("Тumber of interest charges per year\n>>> ");
    scanf("%d", &n);

    printf("Enter years number\n>>> ");
    scanf("%d", &t);

    
    A = n

    
    printf("\n--- Result ---\n");
    printf("Sum: %.2f UAH\n", P);
    printf("Total investment amount: %.2f UAH\n", A);
    printf("Income: %.2f UAH\n", A - P);

    return 0;
}
