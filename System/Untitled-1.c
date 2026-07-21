#include <stdio.h>

void decimalToBinary(int n) {
    int binary[8] = {0}; // Array to store binary digits, initialized to 0
    int i = 7;

    while (n > 0) {
        binary[i] = n % 2;
        n = n / 2;
        i--;
    }

    // Print binary number
    for (int j = 0; j < 8; j++) {
        printf("%d", binary[j]);
    }
    printf("\n");
}

int main() {
    int number;

    printf("Enter a decimal number between 0 and 255: ");
    scanf("%d", &number);

    if (number < 0 || number > 255) {
        printf("Please enter a number between 0 and 255.\n");
    } else {
        printf("Binary equivalent: ");
        decimalToBinary(number);
    }

    return 0;
}
