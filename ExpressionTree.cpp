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
    node* stack[100];
    int top;

    BinaryTree(){
        root=NULL;
        top=-1;
    }

    void push(node* temp ){
        top++;
        stack[top]=temp;
    }

    node* pop(){
        node* temp =stack[top];
        top--;
        return temp;
    }


    node* createtree(char postfix[]){
        for(int i =0; postfix[i] != '\0' ; i++){

            char ch = postfix[i];

            if(ch >='A' && ch <= 'Z'){
                node* newNode = new node(ch);

                newNode->right=pop();
                newNode->left=pop();

                push(newNode);
            }

            
        } 
        root=pop();
            return root; 
    }


      void inorder(Node* temp) {
        if (temp == NULL) {
            return;
        }

        inorder(temp->left);
        cout << temp->data << " ";
        inorder(temp->right);
      }

          void preorder(Node* temp) {
        if (temp == NULL) {
            return;
        }

        cout << temp->data << " ";
        preorder(temp->left);
        preorder(temp->right);
    }



       void postorder(Node* temp) {
        if (temp == NULL) {
            return;
        }

        postorder(temp->left);
        postorder(temp->right);
        cout << temp->data << " ";
    }


};


int main(){
    BinaryTree bt;
    char postfix[] = "AB+CD-";
    bt.root = bt.createtree(postfix);

    cout<<"Expression Tree created Successfully";


        cout << "\nInorder: ";
    bt.inorder(bt.root);

    cout << "\nPreorder: ";
    bt.preorder(bt.root);

    cout << "\nPostorder: ";
    bt.postorder(bt.root);
}