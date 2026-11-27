#include <stdio.h>
int main(){
    int i,size;
    printf("Enter the size of the tree");
    scanf("%d",&size);
    if(size<=0){
        printf("invalid size");
        return 1;
    }
    int arr[size];
    printf("Enter the elements of tree : ");
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("The elements of tree\n ");
    for(i=0;i<size;i++){
        printf("Node = %d\n",arr[i]);
        if(2*i+1<size){
            printf("Left child = %d\n",arr[2*i+1]);
        }
        else{
            printf("Left Child=NULL\n");
        }
        if(2*i+2<size){
            printf("Right child = %d\n",arr[2*i+2]);
        }
        else{
            printf("Right Child=NULL\n");
        }
        printf("\n");
    }
    return 0;
}
