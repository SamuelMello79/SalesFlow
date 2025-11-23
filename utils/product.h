#ifndef PRODUCT_H
#define PRODUCT_H

#include "class.h"

typedef struct Product {
    int cod;
    char description[50];
    float value;
    Class* cls;
} Product;

Product* createProduct(int cod, const char* descriprition, float value, Class* cls);
void freeProduct(Product* product);
void printProduct(const Product* product);

#endif