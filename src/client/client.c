#include "client.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

Client* createClient(int cod, const char* name, const char* document) {
    Client* client = malloc(sizeof(Client));
    client->cod = cod;
    strcpy(client->name, name);
    strcpy(client->document, document);
    return client;
};

void freeClient(Client* client) {
    free(client);
}

void printClient(const Client* client) {
    printf("Client: %s\n", client->name);
    printf("Document: %s\n", client->document);
}