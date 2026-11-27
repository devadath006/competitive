#include<stdio.h>
#include<stdlib.h>
struct knapsack{
    int *weight;
    int *profit;
    float *ratio;
};
int main(){
    int n,temp,cap,i,j;
    float temper,Tprofit=0;
    printf("Enter total number of items");
    scanf("%d",&n);
    struct knapsack *ptr=(struct knapsack *)malloc(sizeof(struct knapsack));
    if(ptr==NULL){
        printf("Memory allocation failed");
        exit(0);
    }
    ptr->weight=(int *)calloc(n,sizeof(int));
    ptr->profit=(int *)calloc(n,sizeof(int));
    ptr->ratio=(float *)calloc(n,sizeof(float));
    if(ptr->weight==NULL||ptr->profit==NULL||ptr->ratio==NULL){
        printf("meory not allocated");
        free(ptr->weight);
        free(ptr->profit);
        free(ptr->ratio);
        exit(0);
    }
for(i=0;i<n;i++){
    printf("enter weight and profit of items");
    scanf("%d %d",&ptr->weight[i],&ptr->profit[i]);
    ptr->ratio[i]=(float)ptr->profit[i]/ptr->weight[i];
}
printf("Enter the capacity of knapsack");
scanf("%d",&cap);
for(i=0;i<n-1;i++){
    for(j=0;j<n-i-1;j++){
        if(ptr->ratio[j]<ptr->ratio[j+1]){
            temper=ptr->ratio[j];
            ptr->ratio[j]=ptr->ratio[j+1];
            ptr->ratio[j+1]=temper;

            temp=ptr->weight[j];
            ptr->weight[j]=ptr->weight[j+1];
            ptr->weight[j+1]=temp;
            
            temp=ptr->profit[j];
            ptr->profit[j]=ptr->profit[j+1];
            ptr->profit[j+1]=temp;
        }
    }
}
printf("the iems in desending\n");
for(i=0;i<n;i++){
    printf("%d\t %d\t %2f\n",ptr->weight[i],ptr->profit[i],ptr->ratio[i]);
}
for(i=0;i<n;i++){
    if(ptr->weight[i]<=cap){
        Tprofit+=ptr->profit[i];
        cap-=ptr->weight[i];
    }

    else{
        temper=(float)cap/ptr->weight[i];
        Tprofit+=temper*ptr->profit[i];
        cap=0;
        break;
    }
    
}
free(ptr->profit);
    free(ptr->weight);
    free(ptr->ratio);
    free(ptr);
printf("Total profit = %2f",Tprofit);
}