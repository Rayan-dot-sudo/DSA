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
    if(val == temp->data){
        return temp;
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
         return -1;
    }

    while(temp->left!=NULL){
        temp=temp->left;
    }

    return temp->data;
   }


   int findMax(node* temp){
    if(temp==NULL){
         return -1;
    }

    while(temp->right!=NULL){
        temp=temp->right;
    }

    return temp->data;
   }
};


int main(){
    BST b;
    char op;
    do{
        
        cout<<"1. for insert"<<endl;
        cout<<"2. for search"<<endl;
        cout<<"3. find minimum"<<endl;
        cout<<"4. find maximum"<<endl;
        cout<<"5. for Inorder"<<endl;
        cout<<"6. for Exit"<<endl;


        cout<<"Enter Your Choice "<<endl;
        cin>>op;

        if(op=='1'){
            int value;
            cout<<"Enter a Value you want to add"<<endl;
            cin>>value;
            b.root=b.insert(b.root,value);
        }

        else if(op == '2'){
            int value;
            cout<<"Enter A Value To Search"<<endl;
            cin>>value;

           if(b.search(b.root,value)){
           cout<<"Value found"<<endl;
           }

           else{
            cout<<"Value Not Found"<<endl;
           }
        }

        else if(op == '3'){

           
        }

        else if(op == '4'){
             if(b.root==NULL){
                cout<<"Tree is empty";
            }
            else{
           cout<<"maximum Value"<< b.findMax(b.root);
            }
            
        }

        else if (op == '5'){
            cout<<"inorder : ";
            b.inorder(b.root);
            cout<<endl;
        }

        else if(op=='6'){
            break;
            cout<<"Exit";
        }
        
    }
    while(true);
  

    
}