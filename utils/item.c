#include "item.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

Item* createItem(int cod, Product* product, int qntde) {
    Item* item = malloc(sizeof(Item));
    item->cod = cod;
    item->product = product;
    item->qntde = qntde;
    return item;
}

float calculateItemSubTotal(const Item* item) {
    return item->product->value * item->qntde;
}

void freeItem(Item* item) {
    free(item);
}

void printItem(const Item* item) {
    printf("#%d | %s | %d UN | R$%.2f| SUBTOTAL R$%.2f\n",
        item->cod,
        item->product->description,
        item->qntde,
        item->product->value,
        calculateItemSubTotal(item));

}