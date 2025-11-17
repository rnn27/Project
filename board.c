#include <stdio.h>
#include "board.h"

void ini_board(){
    for(int i = 0; i < 24; i++){
        for(int j = 0; j < 24; j++){
            arr[i][j] = '.';
            if ((i == 0 || i == 23) && (j == 0 || j == 23)) {
                arr[i][j] = '*';
            }
        }
    }
}

void print_board(void){
    for(int x = 0; x < 24; x++){
        for(int y = 0; y < 24; y++){
            if(x!=0 && x!=23){
                if(y==0){
                    printf("%c |",arr[x][y]);
                    continue;
                }
                if(y==22){
                    printf("%c| ",arr[x][y]);
                    continue;
                }
            }
            printf("%c  ",arr[x][y]);
        }
        if(x==0||x==22){
            printf("\n  ");
            for(int w=0;w<22;w++){
                printf("---");
            }
        }
        printf("\n");
    }
}