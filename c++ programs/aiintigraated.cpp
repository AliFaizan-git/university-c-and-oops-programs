#include <stdio.h>
#include<conio.h>

int main() {
    long amount, num;
    int r, contrans;

    // Initialize contrans to enter the loop
    contrans = 1; // Assuming we want to enter the loop at least once

    while (contrans != 0) {
        printf("\tPLEASE ENTER YOUR AMOUNT..= ");
        scanf("%ld", &amount); // Use %ld for long

        r = amount % 50;
        if (r == 0) {
            num = amount / 5000;
            printf("\tFIVE THOUSAND RUPEES NOTES ARE = %ld\n", num);
            amount = amount % 5000;

            num = amount / 1000;
            printf("\tONE THOUSAND RUPEES NOTES ARE = %ld\n", num);
            amount = amount % 1000;

            num = amount / 500;
            printf("\tFIVE HUNDRED RUPEES NOTES ARE = %ld\n", num);
            amount = amount % 500;

            num = amount / 100;
            printf("\tONE HUNDRED RUPEES NOTES ARE = %ld\n", num);
            amount = amount % 100;

            num = amount / 50;
            printf("\tFIFTY RUPEES NOTES ARE = %ld\n", num);

            printf("DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)\n");

            scanf("%d", &contrans); // Use %d for int

            if (contrans != 1 && contrans != 0) {

                printf("PLEASE SELECT VALID INPUT..\n");

                printf("DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)\n");

                scanf("%d", &contrans);
            }
        } else {
            printf("\tPLEASE ENTER AN AMOUNT MULTIPLE OF 50....\n");

            printf("DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)\n");

            scanf("%d", &contrans); // Use %d for int

            if (contrans != 1 && contrans != 0) {

                printf("PLEASE SELECT VALID INPUT..\n");

                printf("DO YOU WANT ANOTHER TRANSACTION..\n (1 FOR YES , 0 FOR NO)\n");

                scanf("%d", &contrans);
            }
        }
    }
    return 0;
}