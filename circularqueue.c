#include <stdio.h>
#include <stdlib.h>

    int queue[10];
    int front=-1;
    int rear=-1;
    int n;

void enqueue(){
    int value;
    if((front==0 && rear==n-1) || (front==rear+1)){
        printf("\nQueue is Full!!!\n");
    }
    if(front==-1){
        front=rear=0;
    }
    else if(rear==n-1){
        rear=0;
    }
    else{
        rear=rear+1;
    }
        printf("\nEnter the value to be inserted: \n");
        scanf("%d",&value);
        queue[rear]=value;
}

void dequeue(){
    if(front==-1 ){
        printf("\nQueue is Empty!!!\n"); 
    }
    
    if(front==rear){
        front=rear=-1;
    }
    else if(front==n-1){
        front=0;
    }
    else{
        front=front+1;
    }
}

void display(){
     if(front==-1 ){
        printf("\nQueue is Empty!!!\n"); 
    }
    if(front<=rear){
        for(int i=front;i<=rear;i++){
            printf("%d\t",queue[i]);
        }
    }
    else {
        for(int i=front;i<n;i++){
            printf("%d\t",queue[i]);
        }
        for(int i=0;i<=rear;i++){
            printf("\n%d\t",queue[i]);
        }
    }
}

int main(){
    int ch=0;
    printf("Enter the size of queue: \n");
    scanf("%d",&n);
    while(ch!=4){
        printf("MENU\n1.ENQUEUE\n2.DEQUEUE\n3.DISPLAY\n4.EXIT\n");
        printf("Enter your choice: \n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
                break;
        }
    }
}