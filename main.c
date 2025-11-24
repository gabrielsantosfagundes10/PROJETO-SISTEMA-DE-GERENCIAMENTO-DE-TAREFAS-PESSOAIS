/*
Professora Ione, para melhorar o código final e permitir que todas as etapas
funcionassem juntas, reorganizei algumas partes e incluí alguns ajustes.
Foram adicionadas algumas variáveis e funções extras para que o programa
pudesse cadastrar, listar, editar e remover tarefas corretamente,
mas todo o funcionamento segue a mesma lógica ensinada ao longo das etapas.

Também fiz pequenas melhorias, como permitir que títulos e descrições
aceitem espaços, e estruturar melhor o menu para facilitar o uso.
Nada foge do conteúdo passado, apenas complementa para tornar o programa
completo e funcional do início ao fim.
*/

#include <stdio.h>

int main() {

    char titulo[50][50];
    char descricao[50][100];
    int prioridade[50];
    int prazo[50];
    int numTarefas = 0;
    int opcao, i, editar, excluir, buscar;

    printf("Quantas tarefas deseja cadastrar? ");
    scanf("%d", &numTarefas);

    for (i = 0; i < numTarefas; i++) {
        printf("\nCadastro da tarefa %d\n", i + 1);

        printf("Digite o titulo da tarefa: ");
        scanf(" %[^\n]", titulo[i]);   

        printf("Digite a descricao da tarefa: ");
        scanf(" %[^\n]", descricao[i]); 

        printf("Digite a prioridade (1=baixa, 2=media, 3=alta): ");
        scanf("%d", &prioridade[i]);

        printf("Digite o prazo em dias restantes: ");
        scanf("%d", &prazo[i]);

        printf("\nTarefa %d cadastrada!\n", i + 1);
    }

    do {
        printf("\nMenu Principal\n");
        printf("1 - Listar tarefas\n");
        printf("2 - Editar tarefa\n");
        printf("3 - Excluir tarefa\n");
        printf("4 - Buscar tarefa por numero\n");
        printf("5 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {

            printf("\n\n-------------------------------------\n");
            printf("           LISTA DE TAREFAS\n");
            printf("-------------------------------------\n\n");

            if (numTarefas == 0) {
                printf("Nenhuma tarefa cadastrada.\n");
            } else {
                for (i = 0; i < numTarefas; i++) {
                    printf("Tarefa %d\n", i + 1);
                    printf("Titulo: %s\n", titulo[i]);
                    printf("Descricao: %s\n", descricao[i]);
                    printf("Prioridade: %d\n", prioridade[i]);
                    printf("Prazo (dias restantes): %d\n", prazo[i]);
                    printf("-------------------------------------\n");
                }
            }
        }

        else if (opcao == 2) {
            printf("Digite o numero da tarefa que deseja editar: ");
            scanf("%d", &editar);

            if (editar < 1 || editar > numTarefas) {
                printf("Tarefa inexistente.\n");
            } else {
                editar--;

                printf("\nEditar tarefa %d\n", editar + 1);

                printf("Novo titulo: ");
                scanf(" %[^\n]", titulo[editar]);  

                printf("Nova descricao: ");
                scanf(" %[^\n]", descricao[editar]);

                printf("Nova prioridade: ");
                scanf("%d", &prioridade[editar]);

                printf("Novo prazo: ");
                scanf("%d", &prazo[editar]);

                printf("Tarefa atualizada com sucesso!\n");
            }
        }

        else if (opcao == 3) {
            printf("Digite o numero da tarefa que deseja excluir: ");
            scanf("%d", &excluir);

            if (excluir < 1 || excluir > numTarefas) {
                printf("Tarefa inexistente.\n");
            } else {

                excluir--;

                for (i = excluir; i < numTarefas - 1; i++) {

                    for (int k = 0; k < 50; k++) {
                        titulo[i][k] = titulo[i + 1][k];
                        descricao[i][k] = descricao[i + 1][k];
                    }

                    prioridade[i] = prioridade[i + 1];
                    prazo[i] = prazo[i + 1];
                }

                numTarefas--;
                printf("Tarefa excluida!\n");
            }
        }

        else if (opcao == 4) {
            printf("Digite o numero da tarefa: ");
            scanf("%d", &buscar);

            if (buscar < 1 || buscar > numTarefas) {
                printf("Tarefa inexistente.\n");
            } else {
                buscar--;

                printf("\nTarefa %d\n", buscar + 1);
                printf("Titulo: %s\n", titulo[buscar]);
                printf("Descricao: %s\n", descricao[buscar]);
                printf("Prioridade: %d\n", prioridade[buscar]);
                printf("Prazo: %d dias\n", prazo[buscar]);
            }
        }

    } while (opcao != 5);

    printf("\nSaindo do programa...\n");

    return 0;
}
