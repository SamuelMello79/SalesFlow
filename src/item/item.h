#ifndef ITEM_H
#define ITEM_H

#include "../product/product.h"

typedef struct Item
{
    int cod;
    Product* product;
    int qntde;
} Item;

Item* createItem(int cod, Product* product, int qntde);
void freeItem(Item* item);
void printItem(const Item* item);
float calculateItemSubTotal(const Item* item);

#endif