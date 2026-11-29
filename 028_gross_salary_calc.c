/*
 * Program Title: Gross Salary Calculator
 * Description: Computes basic pay, allowances (HRA, DA), and deductions to obtain gross salary.
 * Concepts Covered: Financial calculation, percentages, floating-point arithmetic
 * Compilation Command: gcc -o 028_gross_salary_calc 028_gross_salary_calc.c
 */

#include <stdio.h>

int main(void) {
    double basic = 35000.0;
    double hra = basic * 0.20; // 20%
    double da = basic * 0.40;  // 40%
    double pf = basic * 0.12;  // 12% deduction

    double gross = basic + hra + da;
    double net = gross - pf;

    printf("Basic Salary: $%.2f\n", basic);
    printf("HRA:          $%.2f\n", hra);
    printf("DA:           $%.2f\n", da);
    printf("Gross Salary: $%.2f\n", gross);
    printf("PF Deduction: $%.2f\n", pf);
    printf("Net Salary:   $%.2f\n", net);
    return 0;
}
