#include <stdlib.h>
#include <stdio.h>
#include <string.h>


int main(){
    char word[100];
    char stack[100];
    printf("Enter a string");
    fflush(stdin);
    scanf("%s",&word);
    for(int x=0;x<strlen(word)+1;x++) {
        if(x==strlen(word)) {
            stack[x] = strlen(word);
        }
        else{
            stack[x] = word[x];
        }
    }
    for(int y=strlen(stack)-1;y>=0;y--) {
        if(y==strlen(stack)-1) {
            printf("--------- \n");
            printf("|   %d   |\n",stack[y]);
        }
        else {
            printf("--------- \n");
            printf("|   %c   |\n",stack[y]);
        }
        if(y==0){
            printf("---------");
        }
    }

}


