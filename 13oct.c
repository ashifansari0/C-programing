#include <stdio.h>

float tax(float);
float TA(float);
float DA(float);
float gross_salary(float, float, float);
float net_salary(float, float);

int main()
{
    float basic, t, ta, da, gs, ns;

    printf("Enter your Basic Salary: ");
    scanf("%f", &basic);

    t = tax(basic);
    ta = TA(basic);
    da = DA(basic);

    gs = gross_salary(basic, ta, da);
    ns = net_salary(gs, t);

    printf("\n-----------------------------\n");
    printf("Basic Salary : %.2f\n", basic);
    printf("Tax (10%%)    : %.2f\n", t);
    printf("TA (8%%)      : %.2f\n", ta);
    printf("DA (12%%)     : %.2f\n", da);
    printf("Gross Salary : %.2f\n", gs);
    printf("Net Salary   : %.2f\n", ns);
    printf("-----------------------------\n");

    return 0;
}

float tax(float salary)
{
    return salary * 0.10;
}

float TA(float salary)
{
    return salary * 0.08;
}

float DA(float salary)
{
    return salary * 0.12;
}

float gross_salary(float basic, float ta, float da)
{
    return basic + ta + da;
}

float net_salary(float gs, float t)
{
    return gs - t;
}
