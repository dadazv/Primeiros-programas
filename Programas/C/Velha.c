#include <stdio.h>
#include <stdbool.h>
bool Velha(int pont[3][3]) {
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (pont[i][j] == 0)
            {
                return false;
            }
        }
    }
    return true;
}
bool Ganhar(int pont[3][3], char ven) {
    for(int a = 0; a < 3; a ++) {
        if(pont[0][a] == 3 && pont[1][a] == 3 && pont[2][a] == 3) {
            ven = 'X';
            return true;
        }
        else {
            if(pont[0][a] == 6 && pont[1][a] == 6 && pont[2][a] == 6) {
                ven = 'O';
                return true;
            }
        }
    }
    for(int b = 0; b < 3; b ++) {
        if(pont[b][0] == 3 && pont[b][1] == 3 && pont[b][2] == 3) {
            ven = 'X';
            return true;
        }
        else {
            if(pont[b][0] == 6 && pont[b][1] == 6 && pont[b][2] == 6) {
                ven = 'O';
                return true;
            }
        }
    }
    if(pont[0][0] == 3 && pont[1][1] == 3 && pont[2][2] == 3) {
        ven = 'X';
        return true;
    }
    else {
        if(pont[0][0] == 6 && pont[1][1] == 6 && pont[2][2] == 6) {
            ven = 'O';
            return true;
        }
    }
    if(pont[0][2] == 3 && pont[1][1] == 3 && pont[2][0] == 3) {
        ven = 'X';
        return true;
    }
    else {
        if(pont[0][2] == 6 && pont[1][1] == 6 && pont[2][0] == 6) {
            ven = 'O';
            return true;
        }
    }
    return false;
}
int main()
{
    int pont[3][3] = {{0,0,0,},{0,0,0},{0,0,0}};
    char tabu[3][3] = {{' ', ' ', ' '},{' ', ' ', ' '},{' ',' ',' '}};
    char opc,ven;
    int lin, col, part = 0, Xten = 0, Oten = 0, jgr = 1, som = 0;
    float ponX, ponO, Tpon = 0;
    bool fim = false, jog = false;
    printf("=== Jogo da velha ===\n");
    while(jog == false) {
        printf("--> Digite X ou O: \n");
        scanf(" %c", &opc);
        if(opc != 'X' && opc != 'O') {
            printf("\n| Opção inválida\n");
        }
        else {
            fim = false;
            while(fim == false) {
                printf("\n");
                for(int o = 0; o < 3; o ++) {
                    for(int i = 0; i < 3; i ++) {
                        printf("[ %c ]", tabu[o][i]);
                    }
                    printf("\n");
                }
                printf("\n--> Digite a linha: \n");
                scanf(" %d", &lin);
                if(lin <= 0 || lin > 3) {
                    printf("\n| Posição inválida\n");
                }
                else {
                    printf("\n--> Digite a coluna: \n");
                    scanf(" %d", &col);
                    if(col <= 0 || col > 3) {
                        printf("\n| Posição inválida\n");
                    }
                    else {
                        if(pont[lin -1][col - 1] != 0) {
                            printf("\n| Posição inválida\n");
                        }
                        else {
                            tabu[lin - 1][col - 1] = opc;
                            ven = opc;
                            if(opc == 'X') {
                                Xten = Xten + 1;
                                pont[lin - 1][col - 1] = 3;
                                opc = 'O';
                            }
                            else {
                                Oten = Oten + 1;
                                pont[lin - 1][col - 1] = 6;
                                opc = 'X';
                            }
                            if(Ganhar(pont,ven)) {
                                fim = true;
                                printf("\n=== Fim de jogo ===\n| Ganhador: %c\n", ven);
                                if(ven == 'X') {
                                    ponX = Xten * 1.5;
                                    Tpon = Tpon + ponX;
                                }
                                else {
                                    ponO = Oten * 1.5;
                                    Tpon = Tpon + ponO;
                                }
                            }
                            else {
                                if(Velha(pont)) {
                                    fim = true;
                                    printf("\n=== Fim de jogo ===\n| Empate\n");
                                }
                            }
                        }
                    }
                }
                if(fim == true) {
                    part = part + 1;
                    printf("\nJogar novamente?\n1# Sim\n2# Não\n--> Digite 1 ou 2: \n");
                    scanf(" %d", &jgr);
                    if(jgr <= 0 || jgr > 2) {
                        fim = true;
                        jog = false;
                        printf("\n| Opção inválida\n");
                    }
                    else {
                        if(jgr == 1) {
                            fim = true;
                            jog = false;
                            Xten = 0;
                            Oten = 0;
                            for(int a = 0; a < 3; a++) {
                                for(int e = 0; e < 3; e++) {
                                    pont[a][e] = 0;
                                    tabu[a][e] = ' ';
                                }
                            }
                        }
                        else {
                            printf("\n=== Fim de jogo ===\n| Partidas: %d\n| Pontos totais: %.1f\n", part, Tpon);
                            fim = true;
                            jog = true;
                        }
                    }
                }
            }
        }
    }
    return 0;
}