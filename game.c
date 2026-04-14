#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "menu.h"
#include "utils.h"

// -----------------------------------------------------------
// Full game cycle runs here.
// Correct order → earn coins
// Wrong order → game over
// -----------------------------------------------------------

void startGame() {

    int totalMoney = 0;     // total earned coins
    int roundMoney = 0;     // money earned per round
    int orderIndex;         // item ID from menu

    while (1) {

        printf("\n--- New Customer Arrived ---\n");

        orderIndex = getRandomOrder();

        printf("Customer order: %s (%d coins)\n",
               getItemName(orderIndex),
               getItemPrice(orderIndex));

        printf("Type the exact item name to deliver: ");

        char playerInput[50];
        fgets(playerInput, sizeof(playerInput), stdin);
        playerInput[strcspn(playerInput, "\n")] = '\0';

        if (strcmp(playerInput, getItemName(orderIndex)) == 0) {

            roundMoney = getItemPrice(orderIndex);
            totalMoney += roundMoney;

            printf("Correct order! +%d coins earned.\n", roundMoney);
            printf("Total money: %d coins\n", totalMoney);

        } else {

            printf("WRONG ORDER! Game Over.\n");
            printf("Final Score: %d coins\n", totalMoney);
            break;
        }

        printf("\nPress ENTER to get a new customer...");
        getchar();
    }
}
