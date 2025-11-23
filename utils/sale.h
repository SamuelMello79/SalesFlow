#ifndef SALE_H
#define SALE_H

#include "client.h"
#include "item.h"

#define MAX_PRODUCTS 5

typedef struct Sale {
    int cod;
    Client* client;
    Item* items[MAX_PRODUCTS];
    int items_count;
} Sale;

Sale* createSale(int cod, Client* client);
int addItemToSale(Sale* sale, Item* item);
float calculateTotalSale(const Sale* sale);
void showSale(const Sale* sale);
void freeSale(Sale* sale);

#endif