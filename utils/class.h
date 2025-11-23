#ifndef CLASS_H
#define CLASS_H

typedef struct Class {
    int cod;
    char description[50];
} Class;

Class* createClass(int cod, const char* description);
void freeClass(Class* cls);
void printClass(const Class* cls);

#endif