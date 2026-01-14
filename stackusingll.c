#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node *next;
};struct node *top=NULL;

struct node* push(struct node *top){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    int value;
    printf("\nEnter the value to be inserted: \n");
    scanf("%d",&value);
    newnode->val=value;
    newnode->next=top;
    top=newnode;
    printf("\nValue inserted successfullt\n");
    return top;
}

struct node* pop(struct node *top){
    struct node *temp=top;
    top=top->next;
    free(temp);
    printf("\nValue deleted successfully");
    return top;
}

struct node* display(struct node *top){
    struct node *temp=top;
    printf("The elements in the stack are: \n");
    while(temp!=NULL){
        printf("%d\t",temp->val);
        temp=temp->next;
    }
}

int main(){
    int ch;
    while(ch!=4){
        printf("MENU\n1.PUSH\n2.POP\n3.DISPLAY\n4.EXIT\n");
        printf("Enter your choice: \n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                top=push(top);
                break;
            case 2:
                top=pop(top);
                break;
            case 3:
                display(top);
                break;
            case 4:
                exit(0);
                break;
        }
        }
}