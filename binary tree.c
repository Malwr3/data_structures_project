#include <stdio.h>
#include <stdlib.h>

// STRUCT NODE
struct Node {
    int data;
    struct Node *left, *right;
};

//Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// INSERT NODES (Recursive)
struct Node* insert(struct Node* root, int value) {
    // If the tree/branch is empty, create the node here
    if (root == NULL) return createNode(value);

    // Otherwise, recur down the tree
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    return root;
}


void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct Node* root = NULL;

    // Inserting values
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 20);
    insert(root, 40);
    insert(root, 70);
    insert(root, 60);
    insert(root, 80);

    printf("In-order Traversal (Sorted): ");
    inorder(root);
    printf("\n");

    return 0;
}
