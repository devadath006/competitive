#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr,i,size;
    printf("Enter the size of the array");
    scanf("%d",&size);
    if(size <= 0) {
    printf("Invalid array size");
    return 1;
}
    ptr=(int *)malloc(size * sizeof(int));
    if(ptr==NULL){
        printf("Memory allocation failed");
        return 1;
    }
    
    printf("Enter the elements of array");
    for(i=0;i<size;i++){
        scanf("%d",&ptr[i]);
    }
    printf("Elements are ");
    for(i=0;i<size;i++){
        printf("%d\t",ptr[i]);
    }
    free(ptr);
    return 0;
}