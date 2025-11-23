#ifndef CLIENT_H 
#define CLIENT_H 

typedef struct Client
{
    int cod;
    char name[50];
    char document[11];
} Client;

Client* createClient(int cod, const char* name, const char* document);
void freeClient(Client* client);
void printClient(const Client* client);

#endif