#include<stdio.h>
#include<string.h>
int main(){
    char text[100],pat[50];
    int n,m,count=0,found=0,j,i;

    printf("Enter the text");
    scanf("%99s",text);

    printf("Enter the pattern");
    scanf("%49s",pat);

    n=strlen(text);
    m=strlen(pat);

    for(i=0;i<=n-m;i++){
        for(j=0;j<m;j++){
            if(text[i+j]!=pat[j]){
                break;
            }
        }
        if(j==m){
            printf("pattern finded at position %d\n",i);
            count=count+1;
        }
    }
    printf("Total occurances are %d",count);
}