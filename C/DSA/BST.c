#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int val){
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = val;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

struct Node* insertBST(struct Node* root, int val){
    if(root == NULL){
        return createNode(val);
    }

    if(root->data > val){
        root->left = insertBST(root->left,val);
    }else if(root->data < val){
        root->right = insertBST(root->right,val);
    }else{
        printf("Duplicate value found!\nError!\n");
    }
    return root;
}

void inorder(struct Node* root){
    if(root == NULL){
        return;
    }

    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

void preorder(struct Node* root){
    if(root == NULL){
        return;
    }

    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node* root){
    if(root == NULL){
        return;
    }

    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}

int main(){
    int n;
    printf("Enter the number of nodes in BST:");
    scanf("%d",&n);

    if(n > 0){
        struct Node* root = NULL;
        for(int i = 0; i < n; i++){
            int val;
            printf("Enter the value you want:");
            scanf("%d",&val);

            root = insertBST(root,val);
        }

        printf("The BST in Inorder Traversal: ");
        inorder(root);
        printf("\nThe BST in Preorder Traversal: ");
        preorder(root);
        printf("\nThe BST in Postorder Traversal: ");
        postorder(root);
    }else{
        printf("The number of nodes need to be above 0.\n");
    }

    return 0;
}