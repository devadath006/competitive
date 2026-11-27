#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};
struct Node *createNode(){
    int value;
    printf("enter the value of node(-1 for no node)");
    scanf("%d",&value);
    if(value==-1){
        return NULL;
    }
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
    if(newnode == NULL) {
    printf("Memory allocation failed\n");
    exit(1);
}
    newnode->data=value;
    printf("Enter the Left child %d",value);
    newnode->left=createNode();
    printf("Enter the Right child %d",value);
    newnode->right=createNode();
    return newnode;
}
void preorder(struct Node *root){
    if(root==NULL){
        return;
    }
    printf("%d\t",root->data);
    preorder(root->left);
    preorder(root->right);
}
void freeTree(struct Node *root) {
    if(root == NULL) {
        return;
    }

    freeTree(root->left);
    freeTree(root->right);
    free(root);
}
int main(){
    struct Node *root;
    printf("Create Tree\n");
    root=createNode();
    preorder(root);
    freeTree(root);
    return 0;
}