#include <stdio.h>
#include <math.h>

int main() {
    double P, R, T, EMI, A;
    int type;

    printf("Enter Loan Amount: ");
    scanf("%lf", &P);

    printf("Enter Time (in years): ");
    scanf("%lf", &T);

    printf("Enter Interest Type (1.Simple 2.Compound): ");
    scanf("%d", &type);

    if (type == 1) {
        printf("Enter Rate of Interest: ");
        scanf("%lf", &R);
        A = P + (P * R * T) / 100;  // Simple Interest total amount
        EMI = A / (T * 12);
        printf("EMI (Simple Interest) = %.2lf\n", EMI);
    } else {
        if (type == 2) {
            printf("Enter Rate of Interest: ");
            scanf("%lf", &R);
            A = P * pow((1 + R / 100), T); // Compound Interest total amount
            EMI = A / (T * 12);
            printf("EMI (Compound Interest) = %.2lf\n", EMI);
        } else {
            printf("Invalid Interest Type\n");
        }
    }
    return 0;
}

