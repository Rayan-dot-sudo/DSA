#include<iostream>
using namespace std;

class node{
    public:

    int data;
    node* left;
    node* right;

    node(int val){
        data = val;
        left=right = NULL;
    }
};

class BinaryTree{
    public:

    node* root;

    BinaryTree(){
        root=NULL;
    }

    node* createtree(){
        int value;

        cout<<"Enter value (-1 for NULL)"<<endl;
        cin>>value;


        if(value== -1){
            return NULL;
        }

        node* newNode = new node(value);

        cout<<"Enter left Child of "<<value<<endl;
        newNode->left = createtree();

        cout<<"Enter right child of "<<value << endl;
        newNode->right=createtree();

        return newNode;
    }

    void print(node* temp){
        
        if(temp==NULL){
            return;
        }

        cout<<temp->data<<endl;

        print(temp->left);
        print(temp->right);
    }
};

int main(){
    BinaryTree bt;
    bt.root = bt.createtree();

    bt.print(bt.root);
}