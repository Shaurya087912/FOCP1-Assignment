#include <stdio.h>
#include <math.h>


int binaryToDecimal(int binary) {
    int decimal = 0, base = 1, remainder;

    while (binary > 0) {
        remainder = binary % 10;      
        decimal += remainder * base;  
        binary /= 10;                 
        base *= 2;                    
    }

    return decimal;
}


int decimalToBinary(int decimal) {
    int binary = 0, base = 1, remainder;

    while (decimal > 0) {
        remainder = decimal % 2;      
        decimal /= 2;                 
        binary += remainder * base;   
        base *= 10;
    }

    return binary;
}

int main() {
    int choice, binaryInput, decimalInput;

    printf("==== Binary <-> Decimal Converter ====\n");
    printf("1. Convert Binary to Decimal\n");
    printf("2. Convert Decimal to Binary\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter a binary number: ");
        scanf("%d", &binaryInput);
        printf("Decimal equivalent: %d\n", binaryToDecimal(binaryInput));
    }
    else if (choice == 2) {
        printf("Enter a decimal number: ");
        scanf("%d", &decimalInput);
        printf("Binary equivalent: %d\n", decimalToBinary(decimalInput));
    }
    else {
        printf("Invalid choice! Please enter 1 or 2.\n");
    }

    return 0;
}
