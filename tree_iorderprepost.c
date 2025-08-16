#include<stdio.h>
#include<stdlib.h>
struct btree*createnode(int value);
struct btree*insertnode(struct btree*node,int value);
void preorder(struct btree*root);
void inorder(struct btree*root);
void postorder(struct btree*root);
struct  btree* mirror(struct btree* root);
struct btree*search(struct btree*root,int value);
struct btree* min(struct btree* root);
void printmin(struct btree* root);
int count(struct btree*root);
int countleaf(struct btree*root);
int countnonleaf(struct btree*root);



struct btree{
    int key;
    struct btree*left,*right;
};
int main(){
    struct btree*root=NULL;
    root=insertnode(root,50);
    insertnode(root,30);
     insertnode(root,20);
     insertnode(root,40);
     insertnode(root,70);
     insertnode(root,60);
     insertnode(root,80);
     int value;
    printf("enter number for search\n");
    scanf("%d",&value);
    if(search(root,value)!=NULL)
    {
        printf("found\n");
    }else{
        printf("not");
    }
    int c=count(root);
    printf("cnt is%d",c);
    int leaf=countleaf(root);
    printf("cnt is%d",leaf);
    int nonleaf=countnonleaf(root);
    printf("cnt is%d",nonleaf);
    
    printmin(root);
     printf("tree traversal\n");
     printf("\npreorder is\n");
     preorder(root);
     
     printf("\ninoder is\n");
     inorder(root);
     printf("\npost order is\n");
     postorder(root);

        printf("\n\nMirroring...\n");
    root = mirror(root);

    printf("\nMirrored Tree:\n");
    printf("Preorder traversal: ");
    preorder(root);
    printf("\nInorder traversal: ");
    inorder(root);
    printf("\nPostorder traversal: ");
    postorder(root);
    
    
return 0;
}
struct btree*createnode(int value){
    struct btree* temp=(struct btree*)malloc(sizeof(struct btree));
    temp->key=value;
    temp->left=temp->right=NULL;
    return temp;

}
struct btree*insertnode(struct btree*node,int value){
    if(node==NULL){
        return createnode(value);
    }
     if(value<node->key){
        node->left=insertnode(node->left,value);
    }
     if(value>node->key){
        node->right=insertnode(node->right,value);
    }
    return node;

}
void preorder(struct btree*root){
   if(root!=NULL){
    printf("%d\t",root->key);
    preorder(root->left);
    
    preorder(root->right);
   }
}

void inorder(struct btree*root){
   if(root!=NULL){
    inorder(root->left);
    printf("%d\t",root->key);
    inorder(root->right);
   }
}

void postorder(struct btree*root){
   if(root!=NULL){
    postorder(root->left);
    
    postorder(root->right);
    printf("%d\t",root->key);
   }
}
struct btree*mirror(struct btree*root){
    if(root==NULL)
    {
        return NULL;
    }
    struct btree*temp=root->left;
    root->left=mirror(root->right);
    root->right=mirror(temp);
    return root;
}
struct btree* search(struct btree*root,int value){
if(root==NULL || root->key==value){
    return root;
}
if(root->key<value){
    return search(root->right,value);
}
return search(root->left,value);

}
struct btree* min(struct btree* root)
{
if (root == NULL) {
    return NULL;
}
else if (root->left != NULL) {
return min(root->left);

}
 return root;
 }
 int count(struct btree*root){
    if(root==NULL){
        return 0;
    }
    int l=count(root->left);
    int r=count(root->right);
    return 1+r+l;
 }
 
    void printmin(struct btree* root) {
    struct btree* minnode = min(root);
    if (minnode != NULL) {
        printf("Minimum value: %d\n", minnode->key);
    } else {
        printf("Tree is empty\n");
    }
}
int countleaf(struct btree*root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL&& root->right==NULL){
        return 1;
    }
    return countleaf(root->left)+countleaf(root->right);
}

int countnonleaf(struct btree*root){
    if(root==NULL||root->left==NULL&& root->right==NULL){
        return 0;
    }
    
    return 1+countnonleaf(root->left)+countnonleaf(root->right);
}