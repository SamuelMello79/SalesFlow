#ifndef SALE_H
#define SALE_H

#include "../client/client.h"
#include "../item/item.h"

#define MAX_ITEMS 10

typedef struct Sale {
    int cod;
    Client* client;
    Item* items[MAX_ITEMS];
    int items_count;
} Sale;

Sale* createSale(int cod, Client* client);
int addItemToSale(Sale* sale, Item* item);
float calculateTotalSale(const Sale* sale);
void showSale(const Sale* sale);
void freeSale(Sale* sale);

#endif