#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <unistd.h>
void Batalha(int her, int mon){
    printf("\033[H\033[J");
    printf("=== Batalha ===\n| Você: %d/100\n| Monstro: %d/100\n", her, mon);
    printf("\n1# Lutar\n2# Fugir\n--> Escolha: (1 ou 2)\n");
}
void Mapa(char map[5][5]){
    printf("\033[H\033[J");
    for(int a = 0;a < 5;a ++){
        for(int z = 0;z < 5;z ++){
            printf("[ %c ]", map[a][z]);
        }
        printf("\n");
    }
}
int main()
{
    srand(time(NULL));
    char dir, map[5][5];
    
    for(int o = 0;o < 5;o ++){
        for(int i = 0;i < 5;i ++){
            map[o][i] = ' ';
        }
    }
    
    int her = 100, mon = 100, xh = 2, yh = 2, xm = rand() % 5, ym = rand() % 5;
    int opc, jog = 1, vm = 0, sor, pss = 0;
    
    while(jog == 1){
        map[xh][yh] = 'H';
        map[xm][ym] = 'M';
        Mapa(map);
        printf("--> Digite a direção: (WASD)\n");
        scanf(" %c", &dir);
        dir = tolower(dir);
        switch(dir){
            case 'w':
            {
                if(xh > 0){
                    map[xh][yh] = ' ';
                    xh--;
                    map[xh][yh] = 'H';
                    pss++;
                }
                break;
            }
            case 'a':
            {
                if(yh > 0){
                    map[xh][yh] = ' ';
                    yh--;
                    map[xh][yh] = 'H';
                    pss++;
                }
                break;
            }
            case 's':
            {
                if(xh < 4){
                    map[xh][yh] = ' ';
                    xh++;
                    map[xh][yh] = 'H';
                    pss++;
                }
                break;
            }
            case 'd':
            {
                if(yh < 4){
                    map[xh][yh] = ' ';
                    yh++;
                    map[xh][yh] = 'H';
                    pss++;
                }
                break;
            }
            default:
            {
                printf("\n| Opção inválida\n");
                sleep(1);
                break;
            }
        }
        while(xh == xm && yh == ym && her > 0 && mon > 0){
            sleep(1);
            Batalha(her, mon);
            scanf(" %d", &opc);
            switch(opc){
                case 1:
                {
                    printf("| Rolando dado...");
                    fflush(stdout);
                    sleep(1);
                    sor = 1 + rand() % 6;
                    printf("\n| Você tirou %d\n", sor);
                    sleep(1);
                    mon = mon - (sor * 5);
                    her = her - (sor * 2);
                    if(mon <= 0){
                        mon = 0;
                        jog = 0;
                    }
                    if(her <= 0){
                        her = 0;
                        jog = 2;
                    }
                    sleep(1);
                    break;
                }
                case 2:
                {
                    printf("| Rolando dado...");
                    fflush(stdout);
                    sleep(1);
                    sor = 1 + rand() % 6;
                    printf("\n| Você tirou %d\n", sor);
                    sleep(1);
                    printf("\n--> Qual direção?(WASD)\n");
                    scanf(" %c", &dir);
                    dir = tolower(dir);
                    if(sor > 3){
                        switch(dir){
                            case 'w':
                            {
                                if(xh > 0){
                                    map[xh][yh] = ' ';
                                    xh--;
                                    map[xh][yh] = 'H';
                                    pss++;
                                }
                                break;
                            }
                            case 'a':
                            {
                                if(yh > 0){
                                    map[xh][yh] = ' ';
                                    yh--;
                                    map[xh][yh] = 'H';
                                    pss++;
                                }
                                break;
                            }
                            case 's':
                            {
                                if(xh < 4){
                                    map[xh][yh] = ' ';
                                    xh++;
                                    map[xh][yh] = 'H';
                                    pss++;
                                }
                                break;
                            }
                            case 'd':
                            {
                                if(yh < 4){
                                    map[xh][yh] = ' ';
                                    yh++;
                                    map[xh][yh] = 'H';
                                    pss++;
                                }
                                break;
                            }
                            default:
                            {
                                printf("\n| Opção inválida\n");
                                sleep(1);
                                break;
                            }
                        }
                        printf("\n| Fuga com sucesso\n");
                        sleep(1);
                    }
                    else{
                        her = her - (sor * 2);
                        if(her <= 0){
                            her = 0;
                            jog = 2;
                        }
                        printf("\n| Fuga sem sucesso\n");
                        sleep(1);
                    }
                    break;
                }
                default:
                {
                    printf("\n| Opção inválida\n");
                    sleep(1);
                    break;
                }
            }
        }
    }
    if(jog == 2){
        printf("\n| Você morreu\n");
    }
    else{
        if(jog == 0){
            printf("\n| Você ganhou\n");
            vm++;
        }
    }
    printf("| Monstros mortos: %d\n| Passos: %d\n", vm, pss);
    sleep(1);
    return 0;
}