#include<iostream>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
    this->data = val;
    this->left = NULL;
    this->right = NULL;
}
};

Node* buildTree(){
    cout << "Enter the data: ";
    int data;
    cin >> data;

    // Base case
    if(data == -1){
        return NULL;
    }

    // Create node
    Node* root = new Node(data);

    cout << "Enter data for left of " << data << endl;
    root->left = buildTree();

    cout << "Enter data for right of " << data << endl;
    root->right = buildTree();

    return root;
}

void levelOrder(Node* root){
    
}

void inorder(Node* root){

    if( root == NULL){
        return;
    }

    inorder(root->left);
    cout<< root->data<<" ";
    inorder(root->right);

}

void preorder(Node* root){
    if (root==NULL){
        return ;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root){
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

int countNodes(Node* root) {
    // Base case
    if (root == NULL) {
        return 0;
    }

    // Count = left + right + current node
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main(){
    Node* root = NULL;
    root = buildTree();

    inorder(root);
    preorder(root);
    postorder(root);
    countNodes(root);
    return 0;
}

//10 5 2 -1 -1 -1 3 17 -1 -1 69 -1 -1