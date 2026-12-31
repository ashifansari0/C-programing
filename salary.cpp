#include <stdio.h>

float calculateTax(float basic) {
    return basic * 0.10;
}

float calculateTA(float basic) {
    return basic * 0.08;
}

float calculateDA(float basic) {
    return basic * 0.12;
}

float calculateGross(float basic, float ta, float da) {
    return basic + ta + da;
}

float calculateNet(float gross, float tax) {
    return gross - tax;
}

int main() {
    float basic, tax, ta, da, gross, net;

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    tax = calculateTax(basic);
    ta = calculateTA(basic);
    da = calculateDA(basic);

    gross = calculateGross(basic, ta, da);
    net = calculateNet(gross, tax);

    printf("\n--- Salary Details ---\n");
    printf("Basic Salary : %.2f\n", basic);
    printf("Tax          : %.2f\n", tax);
    printf("TA           : %.2f\n", ta);
    printf("DA           : %.2f\n", da);
    printf("Gross Salary : %.2f\n", gross);
    printf("net salary : %.2f\n",net);

    return 0;
}
