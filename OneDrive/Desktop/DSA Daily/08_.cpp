#include<iostream>
#include<queue>
using namespace std;

class Node{
    public: 
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;

    }
};

Node* buildTree(Node* root){

    cout<<"Enter the data for root node\n";
    int data;
    cin>>data;
    root = new Node(data);

    if( data == -1){
        return NULL;
    }
    
    cout<<"Enter data for inserting in left of: "<< data<<endl;
    root->left = buildTree(root->left);

    cout<<"Enter data for inserting in right of: "<<data<<endl;
    root->right = buildTree(root->right);

    return root;
}

void levelOrderTraversal(Node* root){
    
    queue <Node*> q;
    q.push(root);
    q.push(NULL);
    
    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        if( temp == NULL){
            cout<< endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
            cout<<temp->data<<" ";
          
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
    }
    
}

void inorder(Node* root){
    
    if( root == NULL){
        return ;
    }
    inorder(root->left);
    cout<<root->data <<" ";
    inorder(root->right);

}

void preorder(Node* root){
    
    if( root == NULL){
        return ;
    }
    cout<<root->data <<" ";
    preorder(root->left);
    preorder(root->right);

}

void postorder(Node* root){
    
    if( root == NULL){
        return ;
    }
    cout<<root->data <<" ";
    postorder(root->left);
    postorder(root->right);
}

int leafNodes(Node* root){
    int cnt = 0;
    queue <Node*> q;
    q.push(root);
    q.push(NULL);
    
    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        if( temp == NULL){
            cout<< endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
            cout<<temp->data<<" ";
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }

            if( temp -> left == NULL && temp->right ==NULL){
                cnt++;
            }
        }
    }
    return cnt;
}




// 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1 
int main(){

    Node* root = NULL;

    root = buildTree(root);
    cout<<"Printing Level Order Traversal\n";
    levelOrderTraversal(root);

    cout<<"Printing Level Order Traversal\n";
    inorder(root);

    cout<<"Printing Pre Order Traversal\n";
    preorder(root);

    cout<<"Printing Post Order Traversal\n";
    postorder(root);

    cout<<"Number of leaf nodes in a tree: "<< leafNodes(root);


    return 0;
}