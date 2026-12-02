#include <stdio.h>
#include <string.h>
void Menu(void){
    printf("1 - Saldo\n2 - Depositar\n3 - Sacar\n4 - Extrato\n0 - Sair\n-->  Escolha a opção: \n");
}
int main()
{
    typedef struct {
        char tipo[50];
        float valor;
        float Hsaldo;
    } extrato;
    
    extrato ex[20];
    int opc = -1, op = 0;
    char nome[50];
    float sal = 0.0, dep, saq;
    printf("Digite seu nome: \n");
    scanf(" %s", nome);
    while(opc != 0){
        printf("=== Banco Digital ===\n");
        Menu();
        scanf(" %d", &opc);
        switch(opc){
            case 1:
                printf("=== Saldo ===\n");
                printf("--> Saldo atual disponível: %.1f\n",sal);
                break;
            case 2:
                if(op < 20){
                    printf("=== Deposito ===\n");
                    printf("Digite o valor do deposito: \n");
                    scanf(" %f", &dep);
                    if(dep <= 0){
                        printf("Valor inválido.\n");
                    }
                    else{
                        sal = sal + dep;
                        strcpy(ex[op].tipo, "Depósito");
                        ex[op].valor = dep;
                        ex[op].Hsaldo = sal;
                        op++;
                        printf("Operação efetuada.\n");
                        printf("--> Saldo atual disponível: %.1f\n",sal);
                    }
                }
                else{
                    printf("Limite de operações atingido.\n");
                }
                break;
            case 3:
                if(op < 20){
                    printf("=== Saque ===\n");
                    printf("Digite o valor do saque: \n");
                    scanf(" %f", &saq);
                    if(saq <= 0 || saq > sal){
                        printf("Valor inválido.\n");
                    }
                    else{
                        sal = sal - saq;
                        strcpy(ex[op].tipo, "Saque");
                        ex[op].valor = saq;
                        ex[op].Hsaldo = sal;
                        op++;
                        printf("Operação efetuada.\n");
                        printf("--> Saldo atual disponível: %.1f\n",sal);
                    }
                }
                else{
                    printf("Limite de operações atingido.\n");
                }
                break;
            case 4:
                printf("=== Extrato ===\n");
                if(op <= 0){
                    printf("Sem operações registradas.\n");
                }
                else{
                    for(int i = 0;i < op;i ++){
                        printf("%d - Tipo: %s | Valor: %.1f | Saldo: %.1f\n", i + 1, ex[i].tipo, ex[i].valor, ex[i].Hsaldo);
                    }
                }
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida.\n");
                break;
        }
    }
    return 0;
}