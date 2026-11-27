#include<stdio.h>
#include<stdlib.h>
int main(){
    int *arr,i,size;
    printf("Enter the size of array");
    scanf("%d",&size);
    if(size<=0){
        printf("invalid size");
        exit(0);
    }
    arr=(int *)malloc(size*sizeof(int));
    if(arr==NULL){
        printf("Memory allocation failed");
        exit(0);
    }
    printf("Enter the elements of array");
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    int *ptr=arr;
    while(ptr<arr+size){
        printf("%d\t",*ptr);
        ptr++;
    }
    //free(ptr);
    free(arr);
    return 0;
}