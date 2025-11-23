#include "sale.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

Sale* createSale(int cod, Client* client) {
    Sale* sale = malloc(sizeof(Sale));
    sale->cod = cod;
    sale->client = client;
    sale->products_count = 0;
}

int addProductToSale(Sale* sale, Product* product) {
    if (sale->products_count >= MAX_PRODUCTS) {
        return 0;
    }
    sale->products[sale->products_count] = product;
    sale->products_count++;
    return 1;
}

float calculateTotalSale(const Sale* sale) {
    float sum = 0.0f;
    for (int i = 0; i < sale->products_count; i++) {
        sum += sale->products[i]->value;
    }
    return sum;
}

void showSale(const Sale* sale) {
    printf("====== SALE ======\n");
    printClient(sale->client);

    printf("\n==== PRODUCTS ====\n");
    for (int i = 0; i < sale->products_count; i++) {
        printProduct(sale->products[i]);
    }

    printf("\n==================\n");
    printf("Total = R$%.2f\n", calculateTotalSale(sale));
}

void freeSale(Sale* sale) {
    free(sale);
}