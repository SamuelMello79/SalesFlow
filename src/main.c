#include "client/client.h"
#include "product/product.h"
#include "item/item.h"
#include "sale/sale.h"
#include <stdio.h>
#include <stdio.h>

int main() {
    Client* client = createClient(1, "Samuel", "99999999999");
    Class* category = createClass(1, "Eletrônicos");
    
    Product* notebook = createProduct(1, "Notebook Gamer", 2500.00, category);
    Product* mouse = createProduct(2, "Mouse RGB", 150.00, category);
    
    Item* item1 = createItem(1, notebook, 1);
    Item* item2 = createItem(2, mouse, 3);
    
    Sale* sale = createSale(1000, client);
    addItemToSale(sale, item1);
    addItemToSale(sale, item2);
    
    showSale(sale);
}