#include <stdio.h>
#include <stdlib.h>

int n1,n2,arr1[10],arr2[10],merged[20];
int n,arr[10];

int insert(){
    int value,pos;
     printf("Enter the no.of elements in the  array: \n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter the element: \n");
        scanf("%d",&arr[i]);
    }
    printf("Enter the new element to be inserted: \n");
    scanf("%d",&value);
    printf("Enter the position: \n");
    scanf("%d",&pos);
    if(pos<0 || pos>n){
        printf("Enter a valid position");
        return 0;
    }
    for(int i=n;i>pos;i--){
        arr[i]=arr[i-1];
    }
    arr[pos]=value;
    n=n+1;
    printf("The elements are: \n");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
return n;
}
int delete(int arr[],int n){
    int value,pos;
    /*printf("Enter the element to be deleted: \n");
    scanf("%d",&value);*/
    printf("Enter the position: \n");
    scanf("%d",&pos);
    for(int i=pos+1;i<n;i++){
        arr[i-1]=arr[i];
    }
    n--;
    printf("The elements are: \n");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    return n;
}



void merge(){
    printf("Enter the no.of elements in the first array: \n");
    scanf("%d",&n1);
    for(int i=0;i<n1;i++){
        printf("Enter the element: \n");
        scanf("%d",&arr1[i]);
    }
    printf("Enter the no.of elements in the second array: \n");
    scanf("%d",&n2);
    for(int i=0;i<n2;i++){
        printf("Enter the element: \n");
        scanf("%d",&arr2[i]);
    }
    for(int i=0;i<n1;i++){
        for(int j=0;j<n1-i-1;j++){
            if(arr1[j]>arr1[j+1]){
                int temp=arr1[j];
                arr1[j]=arr1[j+1];
                arr1[j+1]=temp;
            }
        }
    }
    for(int i=0;i<n2;i++){
        for(int j=0;j<n2-i-1;j++){
            if(arr2[j]>arr2[j+1]){
                int temp=arr2[j];
                arr2[j]=arr2[j+1];
                arr2[j+1]=temp;
            }
        }
    }
    printf("\nThe sorted first array: \n");
    for(int i=0;i<n1;i++){
        printf("%d\t",arr1[i]);
    }
    printf("\nThe sorted second array: \n");
    for(int i=0;i<n2;i++){
        printf("%d\t",arr2[i]);
    }
    int i=0,j=0,k=0;
    while(i<n1 && j<n2){
        if(arr1[i]<arr2[j]){
            merged[k++]=arr1[i++];
        }
        else{
            merged[k++]=arr2[j++];
        }
    }
    while(i<n1){
        merged[k++]=arr1[i++];
    }
    while(j<n2){
        merged[k++]=arr2[j++];
    }
    printf("\nThe merged array is: \n");
    for(int i=0;i<k;i++){
        printf("%d\t",merged[i]);
    }
}

int main(){
    int ch;
    
    while(ch!=4){
        printf("MENU\n1.INSERT\n2.DELETE\n3.MERGE\n4.EXIT\n");
        printf("Enter your choice: \n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                n=insert();
                break;
            case 2:
                n=delete(arr,n);
                break;
            case 3:
                merge();
                break;
            case 4:
                exit(0);
                break;
        }
     } 
}