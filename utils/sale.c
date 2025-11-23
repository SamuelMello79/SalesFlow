#include "sale.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

Sale* createSale(int cod, Client* client) {
    Sale* sale = malloc(sizeof(Sale));
    sale->cod = cod;
    sale->client = client;
    sale->items_count = 0;
    return sale;
}

int addItemToSale(Sale* sale, Item* item) {
    if (sale->items_count >= MAX_PRODUCTS) {
        return 0;
    }
    sale->items[sale->items_count] = item;
    sale->items_count++;
    return 1;
}

float calculateTotalSale(const Sale* sale) {
    float sum = 0.0f;
    for (int i = 0; i < sale->items_count; i++) {
        int qntde = sale->items[i]->qntde;
        sum += sale->items[i]->product->value * qntde;
    }
    return sum;
}

void showSale(const Sale* sale) {
    printf("====== SALE ======\n");
    printClient(sale->client);

    printf("\n==== PRODUCTS ====\n");
    for (int i = 0; i < sale->items_count; i++) {
        printItem(sale->items[i]);
    }

    printf("\n==================\n");
    printf("TOTAL COMPRA = R$%.2f\n", calculateTotalSale(sale));
}

void freeSale(Sale* sale) {
    free(sale);
}