#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node * right;
};
struct node *root=NULL;

struct node* create(int value){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->left=newnode->right=NULL;
    return newnode;
}

struct node* insert(struct node *root,int value){
    if(root==NULL){
        return create(value);
    }
    else{
        if(value < root->data){
            root->left=insert(root->left,value);
        }else{
            root->right=insert(root->right,value);
        }
    }
    return root;
}

struct node* findmin(struct node *root){
     while (root->left != NULL)
        root = root->left;
    return root;
}

struct node* delete(struct node *root,int element){
    if(root==NULL){
        return root;
    }
    if (element < root->data)
         root->left = delete(root->left, element);
    else if (element > root->data)
        root->right = delete(root->right, element);
    else {
        if(root->left==NULL){
            struct node *temp=root->right;
            free(root);
            return temp;
         }
        else if(root->right==NULL){
            struct node *temp=root->left;
            free(root);
            return temp;
            }
        struct node *temp=findmin(root->right);
        root->data=temp->data;
        root->right=delete(root->right,temp->data);
     }
     return root;
}

struct node* search(struct node* root, int key) {
    if(root==NULL || root->data==key){
        return root;
    }
    else{
        if(key < root->data){
            return search(root->left,key);
        }
        else{
            return search(root->right,key);
        }
    }
}

void preorder(struct node *root){
    if(root!=NULL){
        printf("%d",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node *root){
   if(root!=NULL){
        inorder(root->left);
        printf("%d",root->data);
       inorder(root->right);
    }
}


void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d",root->data);
    }
}

int main(){
    int value,key,element,ch=0;
    while(ch!=5){
        printf("MENU\n1.Creation/insertion\n2.Deletion\n3.Search\n4.Traversal\n5.EXIT\n");
        printf("Enter your choice: \n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                printf("\nEnter the value to be inserted: \n");
                scanf("%d",&value);
                root=insert(root,value);
                break;
            case 2:
                printf("\nEnter the element to be deleted: \n");
                scanf("%d",&element);
                root=delete(root,element);
                break;
            case 3:
                printf("\nEnter the key to be searched: \n");
                scanf("%d",&key);
                if(search(root,key)!=NULL){
                    printf("\nElement found!!!\n");
                }
                else{
                    printf("\n Element not found!!! \n");
                }
                break;
            case 4:
               printf("\nPre-Order traversal: \n");
               preorder(root);
               printf("\nIn-Order traversal: \n");
               inorder(root);
               printf("\nPost-Order traversal: \n");
               postorder(root);
               break;
            case 5:
                exit(0);
                break;
            default:
                printf("Enter a valid number!!!");
                break;
        }
    }
}