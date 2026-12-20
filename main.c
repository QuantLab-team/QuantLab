#include <stdio.h>
#include "input/input.h"

int main(void)
{
    double price;

    printf("Welcome to CTrader!\n");
    printf("Enter asset price: ");

    if (ReadDouble(&price)){
        printf("Entered price: %.2f\n", price);
    }
    else{
        printf("Invalid input!\n");
    }

    return 0;
}