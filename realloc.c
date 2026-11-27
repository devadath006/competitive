#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr,i,size;
    printf("Enter the size of the array");
    scanf("%d",&size);
    if(size <= 0) {
    printf("Invalid array size");
   
    printf("\n");
    return 1;
}
    ptr=(int *)calloc(size,sizeof(int));
    if(ptr==NULL){
        printf("Memory allocation failed");
        printf("\n");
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
    printf("\n");
    int old=size;
    printf("Enter no of elements to be added ");
    scanf("%d",&size);
    int new=old+size;
    if(size <= 0) {
    printf("Invalid size / 0 elements added\n");
    free(ptr);
    return 1;
}
    int *temp=realloc(ptr,new*sizeof(int));
    
if(temp == NULL) {
    printf("Memory reallocation failed\n");
    free(ptr);
    return 1;
}
    ptr=temp;
     printf("Enter the elements of array");
    for(i=old;i<new;i++){
        scanf("%d",&ptr[i]);
    }
    printf("Elements are ");
    for(i=0;i<new;i++){
        printf("%d\t",ptr[i]);
    }
    printf("\n");
    free(ptr);
    return 0;
}