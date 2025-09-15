//roll number 1024240023
//question 2 Develop a menu driven program demonstrating the following operations on Circular Queues:enqueue(), dequeue(), isEmpty(), isFull(), display(), and peek().
 
#include<iostream>
using namespace std;
class CircularQueue{
    int arr[100];
    int front,rear,size;
public:
    CircularQueue(){
        front=-1,rear=-1,size=100;
    }
    bool isEmpty(){
        return (front==-1);
    }
    bool isFull(){
        return (front==(rear+1)%size);
    }
    void enqueue(int el){
        if (isFull()){
            cout<<"overflow,queue is full\n";
        }
        else{
            if (front==-1 && rear==-1){
                front=0,rear=0;
            }
            else{
                rear=(rear+1)%size;
            }
            arr[rear]=el;
            cout<<"inserted into the queue\n";
        }
    }
    int dequeue(){
        if (isEmpty()){
            cout<<"underflow,queue is empty\n";
            return -1;
        }
        else{
            int ans=arr[front];
            if (front==rear){
                front=rear=-1;
            }
            else{
                front=(front+1)%size;
            }
            return ans;
        }
    }
    void display(){
        if (isEmpty()){
            cout<<"empty queue";
        }
        else{
            int i=front;
            while(true){
                cout<<arr[i]<<" ";
                if(i==rear){
                    break;
                }
                i=(i+1)%size;
            }
            cout<<endl;
        }
    }
    void peek(){
        if (isEmpty()){
            cout<<"underflow, queue is empty";
        }
        else{
            cout<<"front element is "<<arr[front]<<endl;
        }
    }
};
int main(){
    CircularQueue q;
    int choice;
    do{
        cout<<"\tMenu\t\n";
        cout<<"1. enqueue\n";
        cout<<"2. dequeue\n";
        cout<<"3. isEmpty\n";
        cout<<"4. isFull\n";
        cout<<"5. display\n";
        cout<<"6. peek\n";
        cout<<"7. exit\n";
        cout<<"enter your choice(1-7):";
        cin>>choice;
        switch (choice){
            case 1:{
                int el;
                cout<<"enter the element to be inserted:";
                cin>>el;
                q.enqueue(el);
                break;
            }
            case 2:{
                int x=q.dequeue();
                if (x!=-1){
                    cout<<"dequeued element is "<<x<<endl;
                }
                break;
            }
            case 3:{
                if(q.isEmpty()){
                    cout<<"empty queue"<<endl;
                }
                else{
                    cout<<"queue is not empty"<<endl;
                }
                break;
            }
            case 4:{
                if(q.isFull()){
                    cout<<"queue is full"<<endl;
                }
                else{
                    cout<<"queue is not full"<<endl;
                }
                break;
            }
            case 5:{
                q.display();
                break;
            }
            case 6:{
                q.peek();
                break;
            }
            case 7:{
                cout<<"exiting the code\n";
                break;
            }
            default:{
                cout<<"invalid choice, please try again\n";
            }
        }
}while (choice!=7);
    return 0;
}