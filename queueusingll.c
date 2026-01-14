#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node *next;
};struct node *front=NULL;
  struct node *rear=NULL;

struct node *enqueue(struct node *rear){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    int value;
    printf("\nEnter the value to be inserted: \n");
    scanf("%d",&value);
    newnode->val=value;
    if(rear==NULL && front==NULL){
        newnode->next=NULL;
        rear=newnode;
        front=newnode;
    }
    else{
        newnode->next=NULL;
        rear->next=newnode;
        rear=newnode;
    }
    printf("\nValue inserted successfullt\n");
    return rear;
}

struct node* dequeue(struct node *front){
     struct node *temp=front;
    front=front->next;
    free(temp);
    printf("\nValue deleted successfully");
    return front;
}

struct node* display(struct node *front){
    struct node *temp=front;
    printf("The elements in the queue are: \n");
    while(temp!=NULL){
        printf("%d\t",temp->val);
        temp=temp->next;
    }
}

int main(){
    int ch;
    while(ch!=4){
        printf("MENU\n1.ENQUEUE\n2.DEQUEUE\n3.DISPLAY\n4.EXIT\n");
        printf("Enter your choice: \n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                rear=enqueue(rear);
                break;
            case 2:
                front=dequeue(front);
                break;
            case 3:
                display(front);
                break;
            case 4:
                exit(0);
                break;
        }
    }
}