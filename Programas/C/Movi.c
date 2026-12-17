#include <stdio.h>
int main()
{
    int map[5][5] = {{0,0,0,0,0},{0,0,0,0,0},{0,0,1,0,0},{0,0,0,0,0},{0,0,0,0,0}};
    char dir;
    int x = 2, y = 2;
    while(dir != 'z'){
        printf("\033[H\033[J");
        for(int o = 0;o < 5;o ++){
            for(int i = 0;i < 5;i ++){
                printf("[ %d ]",map[o][i]);
            }
            printf("\n");
        }
        printf("--> Digite a direção wasd: \n");
        scanf(" %c", &dir);
        switch(dir){
            case 'w':
            {
                if(x > 0){
                    map[x][y] = 0;
                    map[x - 1][y] = 1;
                    x = x - 1;
                }
                else{
                    printf("\nLimite\n");
                }
                break;
            }
            case 'a':
            {
                if(y > 0){
                    map[x][y] = 0;
                    map[x][y - 1] = 1;
                    y = y - 1;
                }
                else{
                    printf("\nLimite\n");
                }
                break;
            }
            case 's':
            {
                if(x < 4){
                    map[x][y] = 0;
                    map[x + 1][y] = 1;
                    x = x + 1;
                }
                else{
                    printf("\nLimite\n");
                }
                break;
            }
            case 'd':
            {
                if(y < 4){
                    map[x][y] = 0;
                    map[x][y + 1] = 1;
                    y = y + 1;
                }
                else{
                    printf("\nLimite\n");
                }
                break;
            }
            default:
            {
                printf("\nOpção inválida\n");
                break;
            }
        }
    }
    return 0;
}