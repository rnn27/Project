#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "board.h"

char arr[24][24];
int red_choice[2]={};
int black_choice[2]={};


int main(){
    ini_board();
    print_board();
    printf("The board is in the format\n(1,1) (2,1) (3,1) ...\n(1,2) (2,2) (3,2) ...\n.\n.\n.\n");
    printf("To resign, enter 0,0\n");
    int var=1;
    while(var){
        printf("Enter Red's choice in (x,y) format:");
        scanf("%d,%d",&red_choice[0],&red_choice[1]);
        if(red_choice[0]==0 && red_choice[1]==0){
            printf("Red resigned\n");
            var=0;
            break;
        }
        printf("Enter Black's choice in (x,y) format:");
        scanf("%d,%d",&black_choice[0],&black_choice[1]);
        if(black_choice[0]==0 && black_choice[1]==0){
            printf("Black resigned\n");
            var=0;
            break;
        }
        if((arr[red_choice[1]-1][red_choice[0]-1]=='.') && (arr[black_choice[1]-1][black_choice[0]-1]=='.')){
            arr[red_choice[1]-1][red_choice[0]-1]='R';
            arr[black_choice[1]-1][black_choice[0]-1]='B';
        }
        else{
            printf("WRONG CHOICE!!SELECT ANOTHER ONE\n");
            continue;
        }
        print_board();
        var++;
    }
    return 0;
}