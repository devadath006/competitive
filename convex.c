#include<stdio.h>
#define MAX 10

int x[MAX]={0,2,3,2,0,2};
int y[MAX]={0,0,1,2,2,1};
int n=6;

int cross(int a,int b,int c){
    return (x[b]-x[a])*(y[c]-y[a])-(y[b]-y[a])*(x[c]-x[a]);
}

int main(){
    int i,j,temp;
    int p0=0;
    for(i=0;i<n;i++){
        if(y[i]<y[p0]||(y[i]==y[p0]&&x[i]<x[p0])){
            p0=i;
        }
    }
    temp=x[0];
    x[0]=x[p0];
    x[p0]=temp;

    temp=y[0];
    y[0]=y[p0];
    y[p0]=temp;

    for(i=1;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(cross(0,i,j)<0){
                temp=x[i];
                x[i]=x[j];
                 x[j]=temp;

                temp=y[i];
                y[i]=y[j];
                y[j]=temp;
            }
        }
    }
    printf("The sorted points are\n");
    for(i=0;i<n;i++){
        printf("%d,%d\t",x[i],y[i]);
    }
    printf("\n");
    int stack[MAX];
    int top=-1;

    stack[++top]=0;
    stack[++top]=1;
    stack[++top]=2;
    for(i=3;i<n;i++){
        while(top>=1&&cross(stack[top-1],stack[top],i)<=0){
            printf("POP %d %d\n",x[stack[top]],y[stack[top]]);
            top--;
        }
        stack[++top]=i;
        printf("PUSH %d %d\n",x[i],y[i]);

  }
  printf("Convex hull\n");
  for(i=0;i<=top;i++){
    printf("%d,%d\t",x[stack[i]],y[stack[i]]);
  }
  printf("%d,%d\n",x[stack[0]],y[stack[0]]);
}