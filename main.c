#include <stdlib.h>
#include <stdio.h>
#include "utils/client.h"
#include "utils/class.h"
#include "utils/product.h"
#include "utils/sale.h"

int main() {
    Client* client = createClient(1, "Samuel Mello", "9999999999");
    Class* cls = createClass(1, "Eletronicos");
    Product* p1 = createProduct(1, "Notebook Acer Nitro 5", 2500.00, cls);
    Product* p2 = createProduct(2, "Notebook Acer Nitro 2", 2200.00, cls);

    Item* item1 = createItem(1, p1, 2);
    Item* item2 = createItem(2, p2, 1);

    Sale* sale = createSale(1, client);
    addItemToSale(sale, item1);
    addItemToSale(sale, item2);

    showSale(sale);
}