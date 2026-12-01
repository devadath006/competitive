#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define SIZE 26

struct Trienode{
    struct Trienode* children[SIZE];
    int endofword;
};

struct Trienode *createnode(){
    int i;
    struct Trienode *newnode=(struct Trienode *)malloc(sizeof(struct Trienode));
    if(newnode!=NULL){
        newnode->endofword=0;
        for(i=0;i<SIZE;i++){
            newnode->children[i]=NULL;
        }
    }
    return newnode;
}
void insert(struct Trienode *root,char word[]){
    struct Trienode *current=root;
    int i,index;
    for(i=0;word[i]!='\0';i++){
        index=word[i]-'a';
        if(current->children[index]==NULL){
            current->children[index]=createnode();
        }
        current=current->children[index];
    }
    current->endofword=1;
    printf("Word inserted successfully");
}
int search(struct Trienode *root,char word[]){
    struct Trienode *current=root;
    int i,index;
    for(i=0;word[i]!='\0';i++){
        index=word[i]-'a';
        if(current->children[index]==NULL){
            return 0;
        }
        current=current->children[index];
    }
    return current->endofword;
}
void delete(struct Trienode *root,char word[]){
    struct Trienode *current=root;
    int i,index;
    for(i=0;word[i]!='\0';i++){
        index=word[i]-'a';
        if(current->children[index]==NULL){
            printf("Word not found");
            return;
        }
        current=current->children[index];
    }
    if(current->endofword==1){
        current->endofword=0;
        printf("word deleted");
    }
    else{
        printf("word not found");
    }
}
void display(struct Trienode *root,char word[],int level){
    int i;
    if(root==NULL){
        return;
    }
    if(root->endofword==1){
        printf("%s\n",word);
    }
    for(i=0;i<SIZE;i++){
        if(root->children[i]!=NULL){
            word[level]=i+'a';
            word[level+1]='\0';
            display(root->children[i],word,level+1);
        }
    }
    
}
int main(){
    struct Trienode *root =createnode();
    char dword[30];
    dword[0]='\0';
    //ch word[30];
    //word='cat';
    insert(root,"cat");
    insert(root,"car");
    insert(root,"cab");
    display(root,dword,0);
    if(search(root,"cab")){
    printf("Word found\n");
}
else{
    printf("Word not found\n");
}
    delete(root,"cab");
    display(root,dword,0);
}