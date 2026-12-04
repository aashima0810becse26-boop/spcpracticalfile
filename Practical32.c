//Gross Salary Calculator - HR Payroll Software
#include <stdio.h>

int main()
{
    int basic, hra, da, gross;

    // Input basic salary
    scanf("%d", &basic);

    // Calculate allowances based on salary
    if (basic <= 10000)
    {
        hra = basic * 20 / 100;
        da = basic * 80 / 100;
    }
    else if (basic <= 20000)
    {
        hra = basic * 25 / 100;
        da = basic * 90 / 100;
    }
    else
    {
        hra = basic * 30 / 100;
        da = basic * 95 / 100;
    }

    // Calculate gross salary
    gross = basic + hra + da;

    // Display gross salary
    printf("%d", gross);

    return 0;
}
