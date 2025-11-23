#include "product.h"
#include "stdlib.h"
#include <stdio.h>
#include <string.h>

Product* createProduct(int cod, const char* descriprition, float value, Class* cls) {
    Product* product = malloc(sizeof(Product));
    product->cod = cod;
    strcpy(product->description, descriprition);
    product->value = value;
    product->cls = cls;
    return product;
}

void freeProduct(Product* product) {
    free(product);
}

void printProduct(const Product* product) {
    printf("%s - R$%.2f\n", product->description, product->value);
}