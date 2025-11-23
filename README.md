# 🏪 SalesFlow - Sistema de Gestão de Vendas em C

Um sistema modular e eficiente para gestão de vendas desenvolvido em C, seguindo algumas práticas de programação e arquitetura de software.

## 📋 Índice
- Visão Geral
- Funcionalidades
- Estrutura do Projeto
- Instalação e Uso
- API e Documentação
- Exemplos de Uso
- Contribuição
- Licença

## 🚀 Visão Geral

O SalesFlow é um sistema completo para gerenciamento de vendas que demonstra:
- Arquitetura modular em C
- Gestão eficiente de memória
- Boas práticas de programação
- Código limpo e documentado
Ideal para estudos acadêmicos, portfólio ou como base para sistemas comerciais.

## ✨ Funcionalidades

### 🧩 Módulos Principais
📦 Gestão de Produtos - Cadastro e categorização

👥 Gestão de Clientes - Dados completos dos clientes

🛒 Sistema de Vendas - Processamento completo de vendas

📊 Cálculos Automáticos - Totais, subtotais e quantidades

### 🔧 Características Técnicas
✅ Alocação dinâmica de memória

✅ Prevenção de vazamentos de memória

✅ Compilação separada por módulos

✅ Headers com proteção contra inclusão múltipla

✅ Uso correto de const para segurança

## 📁 Estrutura do Projeto

```text
SalesFlow/
├── src/
│   ├── client/          # 👥 Gestão de clientes
│   │   ├── client.h
│   │   └── client.c
│   ├── product/         # 📦 Gestão de produtos
│   │   ├── product.h
│   │   └── product.c
│   ├── class/           # 🏷️ Categorias de produtos
│   │   ├── class.h
│   │   └── class.c
│   ├── item/            # 🛒 Itens de venda
│   │   ├── item.h
│   │   └── item.c
│   ├── sale/            # 💰 Processamento de vendas
│   │   ├── sale.h
│   │   └── sale.c
│   └── main.c           # 🎯 Programa principal
```

## 🛠️ Instalação e Uso

### Pré-requisitos
- Compilador GCC
- Sistema Linux/Unix ou Windows com MinGW

## Compilação
```bash
# Clone o repositório
git clone https://github.com/SamuelMello79/SalesFlow.git
cd SalesFlow
```

```bash
# Compile o projeto
gcc -o salesflow src/main.c src/client/client.c src/product/product.c \
    src/class/class.c src/item/item.c src/sale/sale.c -I./src
```

```bash
# Execute
./salesflow
```

## 📚 API e Documentação

### Estruturas Principais
```c
// Item de Venda
typedef struct Item {
    int cod;
    Product* product;
    int qntde;
} Item;

// Venda Completa
typedef struct Sale {
    int cod;
    Client* client;
    Item* items[MAX_ITEMS];
    int items_count;
} Sale;
```

### Funções Principais
```c
// Criação de objetos
Client* createClient(int cod, const char* name, const char* document);
Product* createProduct(int cod, const char* desc, float value, Class* class);
Item* createItem(int cod, Product* product, int qntde);
Sale* createSale(int cod, Client* client);

// Operações
int addItemToSale(Sale* sale, Item* item);
float calculateTotalSale(const Sale* sale);
void showSale(const Sale* sale);

// Limpeza de memória
void freeClient(Client* client);
void freeSale(Sale* sale);
// ... outras funções free
```

## 💡 Exemplos de Uso

### Criando uma Venda Completa
```c
// Configuração
Client* client = createClient(1, "Josue Santos", "99999999999");
Class* electronics = createClass(10, "Eletrônicos");

// Produtos
Product* laptop = createProduct(100, "Notebook Gamer", 2500.00, electronics);
Product* mouse = createProduct(101, "Mouse RGB", 150.00, electronics);

// Itens com quantidade
Item* item1 = createItem(1, laptop, 1);   // 1 notebook
Item* item2 = createItem(2, mouse, 3);    // 3 mouses

// Venda
Sale* sale = createSale(1000, client);
addItemToSale(sale, item1);
addItemToSale(sale, item2);

// Exibição
showSale(sale);
// Total: R$2950.00 (2500 + 3*150)
```

### Saída Esperada
```text
════════ VENDA ════════
Cliente: Samuel Mello
Documento: 99999999999

═══════ ITENS ════════
1 | Notebook Gamer | 1UN | R$2500.00 cada | R$2500.00 total
2 | Mouse RGB | 3UN | R$150.00 cada | R$450.00 total

═══════════════════════
TOTAL: R$2950.00
```

## 🤝 Contribuição
Contribuições são bem-vindas! Siga estos passos:
- Fork o projeto
- Crie uma branch para sua feature (git checkout -b feature/AmazingFeature)
- Commit suas mudanças (git commit -m 'Add some AmazingFeature')
- Push para a branch (git push origin feature/AmazingFeature)
- Abra um Pull Request

### Padrões de Código
- Use `const` onde apropriado
- Sempre libere memoria alocada
- Mantenha a arquitetura modular
- Documente funções complexas

## 👨‍💻 Autor
Samuel Mello
- GitHub: @SamuelMello79
- LinkedIn: samuel-silva-mello
