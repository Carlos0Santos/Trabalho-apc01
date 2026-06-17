#include <stdio.h>
#include <string.h>

// Definição da estrutura para Veículos
struct carro_t
{
    int id;
    char marca[61];
    char modelo[61];
    char placa[12];
    int ano;
};

int main()
{
    // armazenar ate 10 carros
    struct carro_t carros[10];
    
    int qtd = 0;     
    int opcao;        
    int busca_id;    
    int encontrado;   
    int i;            

    do
    {
        printf("\n===== SISTEMA DE VEICULOS =====\n");
        printf("1 - Cadastrar Carro\n");
        printf("2 - Listar Frota\n");
        printf("3 - Buscar por ID\n");
        printf("4 - Atualizar Dados\n");
        printf("5 - Remover Veiculo\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        
        if (scanf("%d", &opcao) != 1) 
        {
            printf("Erro: Digite apenas numeros de 0 a 5.\n");
            while(getchar() != '\n'); 
            opcao = -1; 
            continue;
        }
        while(getchar() != '\n'); 

        switch(opcao)
        {
        case 1:
            // Cadastro
            if(qtd >= 10)
            {
                printf("Erro: Patio lotado! Limite de 10 carros atingido.\n");
                break;
            }

            printf("\nID do Veiculo: ");
            scanf("%d", &carros[qtd].id);
            while(getchar() != '\n');

            // Saber se existe o Id para n duplicalo 
            encontrado = 0;
            for(i = 0; i < qtd; i++)
            {
                if(carros[i].id == carros[qtd].id)
                {
                    encontrado = 1;
                    break;
                }
            }

            if(encontrado)
            {
                printf("Erro: Ja existe um veiculo com este ID!\n");
                break;
            }

            printf("Marca: ");
            scanf("%[^\n]", carros[qtd].marca);
            while(getchar() != '\n');

            printf("Modelo: ");
            scanf("%[^\n]", carros[qtd].modelo);
            while(getchar() != '\n');

            printf("Placa: ");
            scanf("%[^\n]", carros[qtd].placa);
            while(getchar() != '\n');

            printf("Ano: ");
            scanf("%d", &carros[qtd].ano);
            while(getchar() != '\n');

            qtd++;
            printf("Veiculo cadastrado com sucesso!\n");
            break;

        case 2:
            // Lista dos carros
            if(qtd == 0)
            {
                printf("A frota está vazia.\n");
                break;
            }

            printf("\n--- LISTA DE VEICULOS ---\n");
            for(i = 0; i < qtd; i++)
            {
                printf("[%d] ID: %d | %s %s | Placa: %s | Ano: %d\n", 
                        i+1, carros[i].id, carros[i].marca, 
                        carros[i].modelo, carros[i].placa, carros[i].ano);
            }
            break;

        case 3:
            // Buscar os carros
            printf("Digite o ID para busca: ");
            scanf("%d", &busca_id);
            while(getchar() != '\n');

            encontrado = -1;
            for(i = 0; i < qtd; i++)
            {
                if(carros[i].id == busca_id)
                {
                    encontrado = i;
                    break;
                }
            }

            if(encontrado == -1)
            {
                printf("Veiculo com ID %d nao localizado.\n", busca_id);
            }
            else
            {
                printf("\nVeiculo Encontrado:\n");
                printf("Marca/Modelo: %s %s\n", carros[encontrado].marca, carros[encontrado].modelo);
                printf("Placa: %s\n", carros[encontrado].placa);
                printf("Ano: %d\n", carros[encontrado].ano);
            }
            break;

        case 4:
            // Atualizar os carros
            printf("ID do veiculo que deseja editar: ");
            scanf("%d", &busca_id);
            while(getchar()!= '\n');

            encontrado = -1;
            for(i = 0; i < qtd; i++)
            {
                if(carros[i].id == busca_id)
                {
                    encontrado = i;
                    break;
                }
            }

            if(encontrado == -1)
            {
                printf("ID nao encontrado.\n");
            }
            else
            {
                printf("Nova Marca: ");
                scanf("%[^\n]", carros[encontrado].marca);
                while(getchar()!= '\n');

                printf("Novo Modelo: ");
                scanf("%[^\n]", carros[encontrado].modelo);
                while(getchar()!= '\n');

                printf("Nova Placa: ");
                scanf("%[^\n]", carros[encontrado].placa);
                while(getchar()!= '\n');

                printf("Novo Ano: ");
                scanf("%d", &carros[encontrado].ano);
                while(getchar()!= '\n');
                
                printf("Dados atualizados com sucesso!\n");
            }
            break;

        case 5:
            // remover qual ID de carro quer
            printf("Digite o ID do veiculo para remover: ");
            scanf("%d", &busca_id);
            while(getchar() != '\n');

            encontrado = -1;
            for(i = 0; i < qtd; i++)
            {
                if(carros[i].id == busca_id)
                {
                    encontrado = i;
                    break;
                }
            }

            if(encontrado == -1)
            {
                printf("Impossivel remover: ID inexistente.\n");
            }
            else
            {
                
                for(i = encontrado; i < qtd - 1; i++)
                {
                    carros[i] = carros[i + 1];
                }
                qtd--;
                printf("Veiculo removido da frota!\n");
            }
            break;

        case 0:
            printf("Hasta la vista baby...\n");
            break;

        default:
            printf("Opcao invalida! Tente novamente.\n");
        }

    } while(opcao != 0);

    return 0;
}