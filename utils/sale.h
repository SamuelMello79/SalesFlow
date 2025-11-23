#ifndef SALE_H
#define SALE_H

#include "client.h"
#include "product.h"

#define MAX_PRODUCTS 5

typedef struct Sale {
    int cod;
    Client* client;
    Product* products[MAX_PRODUCTS];
    int products_count;
    float total_product;
} Sale;

Sale* createSale(int cod, Client* client);
int addProductToSale(Sale* sale, Product* product);
float calculateTotalSale(const Sale* sale);
void showSale(const Sale* sale);
void freeSale(Sale* sale);

#endif