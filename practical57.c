/* Practical 57: Vending machine simulation: accepts money, sells three products with stock limits, restocks, refunds the balance, and prints sales and stock summaries from a list of commands. */
#include <stdio.h>

int main() {
    int n, i;
    int wallet = 0;
    int stockW = 10, stockJ = 8, stockS = 5;
    int totalSales = 0, unitsSold = 0;
    int successCount = 0, failCount = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        int cmd;
        scanf("%d", &cmd);

        switch (cmd) {
            case 1: {
                int amount;
                scanf("%d", &amount);
                if (amount == 10 || amount == 20 || amount == 50 ||
                    amount == 100 || amount == 200) {
                    wallet += amount;
                    printf("MONEY ADDED\n");
                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;
            }

            case 2: {
                int code, qty, price = 0, stock = 0;
                scanf("%d %d", &code, &qty);

                switch (code) {
                    case 1: price = 20; stock = stockW; break;
                    case 2: price = 35; stock = stockJ; break;
                    case 3: price = 50; stock = stockS; break;
                }

                if (price == 0) {
                    printf("INVALID PRODUCT\n");
                    failCount++;
                } else if (qty <= 0) {
                    printf("INVALID QUANTITY\n");
                    failCount++;
                } else if (qty > stock) {
                    printf("INSUFFICIENT STOCK\n");
                    failCount++;
                } else if (wallet < price * qty) {
                    printf("INSUFFICIENT BALANCE\n");
                    failCount++;
                } else {
                    wallet -= price * qty;
                    totalSales += price * qty;
                    unitsSold += qty;
                    successCount++;
                    switch (code) {
                        case 1: stockW -= qty; break;
                        case 2: stockJ -= qty; break;
                        case 3: stockS -= qty; break;
                    }
                    printf("PURCHASE SUCCESS\n");
                }
                break;
            }

            case 3: {
                int code, qty, stock = -1;
                scanf("%d %d", &code, &qty);

                switch (code) {
                    case 1: stock = stockW; break;
                    case 2: stock = stockJ; break;
                    case 3: stock = stockS; break;
                }

                if (stock < 0) {
                    printf("INVALID PRODUCT\n");
                } else if (qty <= 0) {
                    printf("INVALID QUANTITY\n");
                } else if (stock + qty > 20) {
                    printf("STOCK LIMIT EXCEEDED\n");
                } else {
                    switch (code) {
                        case 1: stockW += qty; break;
                        case 2: stockJ += qty; break;
                        case 3: stockS += qty; break;
                    }
                    printf("RESTOCK SUCCESS\n");
                }
                break;
            }

            case 4:
                if (wallet > 0) {
                    printf("REFUND %d\n", wallet);
                    wallet = 0;
                } else {
                    printf("NO BALANCE\n");
                }
                break;

            case 5:
                printf("BALANCE %d\n", wallet);
                printf("STOCK %d %d %d\n", stockW, stockJ, stockS);
                break;

            default:
                printf("INVALID COMMAND\n");
        }
    }

    printf("FINAL BALANCE %d\n", wallet);
    printf("TOTAL SALES %d\n", totalSales);
    printf("UNITS SOLD %d\n", unitsSold);
    printf("SUCCESSFUL PURCHASES %d\n", successCount);
    printf("FAILED PURCHASES %d\n", failCount);
    printf("FINAL STOCK %d %d %d\n", stockW, stockJ, stockS);

    return 0;
}
