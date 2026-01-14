#include <stdio.h>

int main(){
    int n,arr[10];
    int value,pos;
     printf("Enter the no.of elements in the  array: \n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter the element: \n");
        scanf("%d",&arr[i]);
    }
    printf("\nThe array is: \n");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    printf("\nEnter the element to be deleted:\n");
    scanf("%d",&value);
    for(int i=0;i<n;i++){
        if(arr[i]==value){
            pos=i;
        }
    }
    n--;
    for(int i=pos+1;i<n+1;i++){
        arr[i-1]=arr[i];
    }
    printf("\nThe array after deletion is: \n");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}