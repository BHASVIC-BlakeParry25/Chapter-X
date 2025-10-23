#include <stdlib.h>
#include <stdio.h>

void enqueue();
void dequeue();
void printQ();

int Q[10]={}, front=0, rear=0, inQ=0;
//line 11 works out the size of my array by dividing the array
//reserved memory by the data type it finds in the first index
int qSize = sizeof(Q) / sizeof(Q[0]);

int main(){
    int choice=0;
    do{
        printf("Do you want to add(1), remove(2) or quit(3)?:");
        scanf("%d",&choice);
        if (choice==1){
            enqueue();}
        else if (choice==2){
            dequeue();}
        else if (choice==3){
            break;}
        else{
            printf("Enter a valid choice.");}
        printQ();
    }while (choice!=3);
    return -1;
}

void printQ(){
    printf("\n");
    for(int i=0; i<qSize; i++){
        printf("%d | ",Q[i]);
    }
    printf("\n");
}

void enqueue(){
    if(rear < 10){
        int number;
        printf("Enter an integer: ");
        fflush(stdin);
        scanf("%d",&number);
        Q[rear] = number;
        inQ = inQ + 1;
        rear = rear + 1;
    }
    else {
        printf("Overflow! \n");
    }
    //check for overflow

}

void dequeue(){
    //check for underflow
    if(inQ > 0) {
        rear = rear - 1;
        Q[rear] = 0;
        inQ = inQ - 1;
    }
    else {
        printf("Underflow! \n");
    }
}




