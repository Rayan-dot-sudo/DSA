#include <iostream>
using namespace std;

class node{
    public:

    int data;
    node* left;
    node* right;

    node(int val){
        data=val;
        left=right=NULL;
    }
};

class BST{

    public:

    node* root;

    BST(){
        root = NULL;
    }

   node* insert(node* temp , int val){
    if(temp==NULL){
        return new node(val);
    }

    if(val<temp->data){
        temp->left = insert(temp->left,val);
    }

    else if(val>temp->data){
        temp->right = insert(temp->right,val);
    }

    return temp;
   }


   void inorder(node* temp){

    if(temp==NULL){
        return;
    }
    
    inorder(temp->left);
    cout<<temp->data<<" ";
    inorder(temp->right);
   }


   bool search(node* temp , int val){
    if(temp==NULL){
        return false;
    }

    else if(temp->data == val){

        return true;
    }

    else if(val < temp->data){
        return search(temp->left,val);
    }

    else{
        return search(temp->right,val);
    }
   }


   int findMin(node* temp){
    if(temp==NULL){
         return NULL;
    }

    while(temp->left!=NULL){
        temp=temp->left;
    }

    return temp->data;
   }


   int findMax(node* temp){
    if(temp==NULL){
         return NULL;
    }

    while(temp->right!=NULL){
        temp=temp->right;
    }

    return temp->data;
   }
};


int main(){
    BST b;

    b.root=b.insert(b.root,40);
    b.root=b.insert(b.root,10);
    b.root=b.insert(b.root,13);
    b.root=b.insert(b.root,16);
    b.root=b.insert(b.root,50);
    b.root=b.insert(b.root,60);
    b.root=b.insert(b.root,45);
   

    cout<<"inorder";
    b.inorder(b.root);


    int value;
    cout<<"Enter value to search"<<endl;
    cin>>value;

    if(b.search(b.root,value)){
        cout<<"Value found";
    }

    else{
        cout<<"Not Found";
    }
}