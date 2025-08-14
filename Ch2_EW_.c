#include <stdio.h>

int main() {
    char customerName[101];
    int elecUnit, waterUnit;
    float elecPrice = 10.25f;
    float waterPrice = 50.50f;
    double elecTotal, waterTotal, totalCost;

    printf("Electricity and Water Bill Calculator\n");
    printf("=====================================\n");
    printf("Enter customer name  = ");
    scanf(" %s]", customerName);

    printf("Enter elec unit = ");
    scanf("%d", &elecUnit);

    printf("Enter water unit = ");
    scanf("%d", &waterUnit);

    elecTotal = elecUnit * elecPrice;
    waterTotal = waterUnit * waterPrice;
    totalCost = elecTotal + waterTotal;

    printf("\nElectricity and Water Bill\n");
    printf("\nCustomer name                : %s\n", customerName);
    printf("elec price                   : %.2f\n", elecPrice);
    printf("water price                  : %.2f\n", waterPrice);
    printf("elec unit                    : %d\n", elecUnit);
    printf("water unit                   : %d\n", waterUnit);
    printf("elec total cost              : %.2lf\n", elecTotal);
    printf("water total cost             : %.2lf\n", waterTotal);
    printf("total cost (elect+water)     : %.4lf\n", totalCost);
    printf("=====================================\n");
    printf("Thank you for using our service!\n");

    return 0;
}
