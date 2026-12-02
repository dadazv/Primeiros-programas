#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
void Info(int Tpar, int Tvit, int Tder, int Tten, int Tpon, int Snum){
    printf("| Total de partidas: %d\n| Total de vitórias: %d\n| Total de derrotas: %d\n| Total de tentativas: %d\n| Total de pontuação: %d\n| Número secreto: %d\n",Tpar,Tvit,Tder,Tten,Tpon,Snum);
}
int main(){   
    int opc = -1, Tpon = 0, Tpar = 0, Tder = 0, Tvit = 0, Tten = 0;
    int pon = 0, par = 0,max;
    bool njog = false;
    char opj;
    while(opc != 0){
        printf("\n=== Jogo de adivinhações ===\n");
        printf("1# Fácil - 10 tentativas, 0 a 10\n2# Normal - 8 tentativas, 0 a 50\n3# Difícil - 5 tentativas, 0 a 100\n0# Sair\n--> Escolha a opção: \n");
        scanf(" %d", &opc);
        switch(opc){
            case 1:
            {
                do{
                    system("clear");
                    printf("=== Fácil ===\n");
                    int ten = 10, Snum = 7,pal;
                    max = 10;
                    do{
                        ten--;
                        Tten++;
                        printf("--> Digite seu palpite: \n");
                        scanf(" %d", &pal);
                        if(pal > max){
                            ten++;
                            printf("| Palpite inválido, muito alto\n");
                        }
                        else{
                            if(pal < 0){
                                ten++;
                                printf("| Palpite inválido, muito baixo\n");
                            }
                            else{
                                if(pal > Snum){
                                    printf("| Palpite alto\n");
                                }
                                else{
                                    if(pal < Snum){
                                        printf("| Palpite baixo\n");
                                    }
                                }
                            }
                        }
                    }while(pal != Snum && ten > 0);
                    if(pal == Snum){
                        pon++;
                        Tpon = Tpon + pon;
                        Tvit++;
                        Tpar++;
                        printf("| Você ganhou!\n");
                        do{
                            printf("--> Jogar novamente?(s/n)\n");
                            scanf(" %c", &opj);
                            if(opj != 's' && opj != 'n'){
                                printf("| Opção inválida\n");
                            }
                            else{
                                if(opj == 's'){
                                    njog = true;
                                }
                                else{
                                    if(opj == 'n'){
                                        Info(Tpar, Tvit, Tder, Tten, Tpon, Snum);
                                    }
                                    njog = false;
                                }
                            }
                        }while(opj != 's' && opj != 'n');
                    }
                    else{
                        Tder++;
                        Tpar++;
                        printf("| Você perdeu!\n");
                        do{
                            printf("--> Jogar novamente?(s/n)\n");
                            scanf(" %c", &opj);
                            if(opj != 's' && opj != 'n'){
                                printf("| Opção inválida\n");
                            }
                            else{
                                if(opj == 's'){
                                    njog = true;
                                }
                                else{
                                    if(opj == 'n'){
                                        Info(Tpar, Tvit, Tder, Tten, Tpon, Snum);
                                    }
                                    njog = false;
                                }
                            }
                        }while(opj != 's' && opj != 'n');
                    }
                }while(njog == true);
                break;
            }
            case 2:
            {
                do{
                    system("clear");
                    printf("=== Normal ===\n");
                    int ten = 8, Snum = 30,pal;
                    max = 50;
                    do{
                        ten--;
                        Tten++;
                        printf("--> Digite seu palpite: \n");
                        scanf(" %d", &pal);
                        if(pal > max){
                            ten++;
                            printf("| Palpite inválido, muito alto\n");
                        }
                        else{
                            if(pal < 0){
                                ten++;
                                printf("| Palpite inválido, muito baixo\n");
                            }
                            else{
                                if(pal > Snum){
                                    printf("| Palpite alto\n");
                                }
                                else{
                                    if(pal < Snum){
                                        printf("| Palpite baixo\n");
                                    }
                                }
                            }
                        }
                    }while(pal != Snum && ten > 0);
                    if(pal == Snum){
                        pon++;
                        Tpon = Tpon + pon;
                        Tvit++;
                        Tpar++;
                        printf("| Você ganhou!\n");
                        do{
                            printf("--> Jogar novamente?(s/n)\n");
                            scanf(" %c", &opj);
                            if(opj != 's' && opj != 'n'){
                                printf("| Opção inválida\n");
                            }
                            else{
                                if(opj == 's'){
                                    njog = true;
                                }
                                else{
                                    if(opj == 'n'){
                                        Info(Tpar, Tvit, Tder, Tten, Tpon, Snum);
                                    }
                                    njog = false;
                                }
                            }
                        }while(opj != 's' && opj != 'n');
                    }
                    else{
                        Tder++;
                        Tpar++;
                        printf("| Você perdeu!\n");
                        do{
                            printf("--> Jogar novamente?(s/n)\n");
                            scanf(" %c", &opj);
                            if(opj != 's' && opj != 'n'){
                                printf("| Opção inválida\n");
                            }
                            else{
                                if(opj == 's'){
                                    njog = true;
                                }
                                else{
                                    if(opj == 'n'){
                                        Info(Tpar, Tvit, Tder, Tten, Tpon, Snum);
                                    }
                                    njog = false;
                                }
                            }
                        }while(opj != 's' && opj != 'n');
                    }
                }while(njog == true);
                break;
            }
            case 3:
            {
                do{
                    system("clear");
                    printf("=== Difícil ===\n");
                    int ten = 5, Snum = 87,pal;
                    max = 100;
                    do{
                        ten--;
                        Tten++;
                        printf("--> Digite seu palpite: \n");
                        scanf(" %d", &pal);
                        if(pal > max){
                            ten++;
                            printf("| Palpite inválido, muito alto\n");
                        }
                        else{
                            if(pal < 0){
                                ten++;
                                printf("| Palpite inválido, muito baixo\n");
                            }
                            else{
                                if(pal > Snum){
                                    printf("| Palpite alto\n");
                                }
                                else{
                                    if(pal < Snum){
                                        printf("| Palpite baixo\n");
                                    }
                                }
                            }
                        }
                    }while(pal != Snum && ten > 0);
                    if(pal == Snum){
                        pon++;
                        Tpon = Tpon + pon;
                        Tvit++;
                        Tpar++;
                        printf("| Você ganhou!\n");
                        do{
                            printf("--> Jogar novamente?(s/n)\n");
                            scanf(" %c", &opj);
                            if(opj != 's' && opj != 'n'){
                                printf("| Opção inválida\n");
                            }
                            else{
                                if(opj == 's'){
                                    njog = true;
                                }
                                else{
                                    if(opj == 'n'){
                                        Info(Tpar, Tvit, Tder, Tten, Tpon, Snum);
                                    }
                                    njog = false;
                                }
                            }
                        }while(opj != 's' && opj != 'n');
                    }
                    else{
                        Tder++;
                        Tpar++;
                        printf("| Você perdeu!\n");
                        do{
                            printf("--> Jogar novamente?(s/n)\n");
                            scanf(" %c", &opj);
                            if(opj != 's' && opj != 'n'){
                                printf("| Opção inválida\n");
                            }
                            else{
                                if(opj == 's'){
                                    njog = true;
                                }
                                else{
                                    if(opj == 'n'){
                                        Info(Tpar, Tvit, Tder, Tten, Tpon, Snum);
                                    }
                                    njog = false;
                                }
                            }
                        }while(opj != 's' && opj != 'n');
                    }
                }while(njog == true);
                break;
            }
            case 0:
            {
                printf("| Saindo...\n");
                break;
            }
            default:
            {
                printf("| Opção inválida\n");
                break;
            }
        }
    }
    return 0;
}