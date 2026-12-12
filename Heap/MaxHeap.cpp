#include <iostream>
#include<utility>
using namespace std;


class heap{
    public:

    int arr[100];
    int size = 0;

    void insert(int val){
        size= size + 1;
        int index = size ;
        arr[index] = val;

        while(index>1){
            int parent = index/2;

            if(arr[parent]<arr[index]){
                swap(arr[parent],arr[index]);
                index = parent;
            }
            else{
                return;
            }
        }
    }


    void deletefromheap(){

        if(size == 0){
            cout<<"Nothing to Delete";
            return;
        }

        arr[1] = arr[size];
        size--;

        int i =1;

        while(i < size){
            int left = 2 * i;
            int right= 2 * i + 1;
            if(left < size && arr[i] < arr[left]){
                swap(arr[i],arr[left]);
                i = left;
            }

            else if(right < size && arr[i] < arr[right]){
                swap(arr[i],arr[right]);
                i = right;
              }

              else{
                return;
              }
        }
    }

    void print(){
        for( int i =1 ; i<=size; i++){
            cout<<arr[i]<<" ";
        }
    }

    void getMax(){
        if(size == 0){
            cout<<"Heap is Empty";
            return;

        }

        cout<<"maximum : "<<arr[1];
    }
};

int main(){
    heap h;
   int op;
   

   do {
    cout<<"1. Insert a Node : "<<endl;
    cout<<"2. Get Maximum : "<<endl;
    cout<<"3. Extract Maximum : "<<endl;
    cout<<"4. Display : "<<endl;
    cout<<"5. Exit : "<<endl;

    cout<<"Enter Your Choice "<<endl;
    cin>>op;

    if(op==1){
        int value;
        cout<<"Enter a vlue you want to insert"<<endl;
        cin>>value;
        h.insert(value);

    }

    else if(op==2){
        h.getMax();
        cout<<endl;
    }


    else if(op==4){
        h.print();
        cout<<endl;
    }
    
    else if(op==5){
        break;
    }
    else{
        cout<<"invalid Value";

    }

    
   }
while(true);

 
}