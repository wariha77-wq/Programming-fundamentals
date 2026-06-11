#include <stdio.h>

float Calrepayment(float loan, float interest, int years, float installment, int year){
    if(loan <= 0 || years == 0) return 0; 
    
    loan = loan + loan * interest;
    
    float payment;
    if(loan<installment){
        payment = loan;
    } else {
        payment = installment;
    }

    loan = loan - payment;

    printf("Year %d: Remaining loan = %.2f\n", year, loan);

    return payment + Calrepayment(loan, interest, years - 1, installment, year + 1);
}

int main() {
    float loan = 100000, installment;
    int years;
    
    printf("Enter Installment Amount: ");
    scanf("%f", &installment);

    printf("Enter number of years: ");
    scanf("%d", &years);

    float total = Calrepayment(loan, 0.05, years, installment, 1);

    printf("Total repayment = %.2f\n", total);

    return 0;
}