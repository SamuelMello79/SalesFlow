#include "class.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

Class* createClass(int cod, const char* description) {
    Class* cls = malloc(sizeof(Class));
    cls->cod = cod;
    strcpy(cls->description, description);
    return cls;
}

void freeClass(Class* cls) {
    free(cls);
}

void printClass(const Class* class) {
    printf("Cod: %d", class->cod);
    printf("Description: %s", class->description);
}