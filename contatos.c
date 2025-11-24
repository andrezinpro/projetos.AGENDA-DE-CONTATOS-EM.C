#include <stdio.h>
#include <string.h>

#define MAX_CONTATOS 100  // Limite máximo de contatos

// Estrutura principal do projeto: armazena os dados de cada contato
struct Contato {
    char nome[50];
    char telefone[20];
    char email[50];
};


// FUNÇÃO: Adicionar um novo contato

void adicionarContato(struct Contato contatos[], int *total) {
    if (*total >= MAX_CONTATOS) { // Impede ultrapassar o limite
        printf("Limite de contatos atingido!\n");
        return;
    }

    printf("Nome: ");
    scanf(" %[^\n]", contatos[*total].nome);

    printf("Telefone: ");
    scanf(" %[^\n]", contatos[*total].telefone);

    printf("E-mail: ");
    scanf(" %[^\n]", contatos[*total].email);

    (*total)++; // Atualiza a quantidade
    printf("Contato adicionado com sucesso!\n");
}


// FUNÇÃO: Listar todos os contatos cadastrados

void listarContatos(struct Contato contatos[], int total) {
    if (total == 0) { // Verifica se a lista está vazia
        printf("Nenhum contato cadastrado.\n");
        return;
    }

    for (int i = 0; i < total; i++) {
        printf("\nContato %d:\n", i + 1);
        printf("Nome: %s\n", contatos[i].nome);
        printf("Telefone: %s\n", contatos[i].telefone);
        printf("E-mail: %s\n", contatos[i].email);
    }
}


// FUNÇÃO: Buscar um contato pelo nome

void buscarContato(struct Contato contatos[], int total) {
    char nomeBusca[50];
    int encontrado = 0;

    printf("Digite o nome para buscar: ");
    scanf(" %[^\n]", nomeBusca);

    for (int i = 0; i < total; i++) {
        if (strcmp(contatos[i].nome, nomeBusca) == 0) { // Comparação exata
            printf("\nContato encontrado:\n");
            printf("Nome: %s\n", contatos[i].nome);
            printf("Telefone: %s\n", contatos[i].telefone);
            printf("E-mail: %s\n", contatos[i].email);
            encontrado = 1;
            break; 
        }
    }

    if (!encontrado)
        printf("Contato não encontrado.\n");
}


// FUNÇÃO: Remover contato pelo nome

void removerContato(struct Contato contatos[], int *total) {
    char nomeRemover[50];
    int encontrado = 0;

    printf("Nome do contato para remover: ");
    scanf(" %[^\n]", nomeRemover);

    for (int i = 0; i < *total; i++) {
        if (strcmp(contatos[i].nome, nomeRemover) == 0) {

            // Move todos os contatos para eliminar o "buraco"
            for (int j = i; j < *total - 1; j++) {
                contatos[j] = contatos[j + 1];
            }

            (*total)--; // Reduz quantidade total
            printf("Contato removido com sucesso!\n");
            encontrado = 1;
            break;
        }
    }

    if (!encontrado)
        printf("Contato não encontrado.\n");
}


// FUNÇÃO: Editar contato existente

void editarContato(struct Contato contatos[], int total) {
    char nomeEditar[50];
    int encontrado = 0;

    printf("Nome do contato para editar: ");
    scanf(" %[^\n]", nomeEditar);

    for (int i = 0; i < total; i++) {
        if (strcmp(contatos[i].nome, nomeEditar) == 0) {

            printf("Novo nome: ");
            scanf(" %[^\n]", contatos[i].nome);

            printf("Novo telefone: ");
            scanf(" %[^\n]", contatos[i].telefone);

            printf("Novo e-mail: ");
            scanf(" %[^\n]", contatos[i].email);

            printf("Contato atualizado!\n");
            encontrado = 1;
            break;
        }
    }

    if (!encontrado)
        printf("Contato não encontrado.\n");
}


// FUNÇÃO PRINCIPAL: Menu e controle do sistema

int main() {
    struct Contato contatos[MAX_CONTATOS]; // Vetor de contatos
    int total = 0; // Total de contatos cadastrados
    int opcao;

    // Loop principal do sistema
    do {
        printf("\n======= AGENDA DE CONTATOS =======\n");
        printf("1 - Adicionar Contato\n");
        printf("2 - Listar Contatos\n");
        printf("3 - Buscar Contato\n");
        printf("4 - Remover Contato\n");
        printf("5 - Editar Contato\n");
        printf("6 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: adicionarContato(contatos, &total); break;
            case 2: listarContatos(contatos, total); break;
            case 3: buscarContato(contatos, total); break;
            case 4: removerContato(contatos, &total); break;
            case 5: editarContato(contatos, total); break;
            case 6: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }

    } while (opcao != 6); // Encerra quando usuário digita 6

    return 0;
}