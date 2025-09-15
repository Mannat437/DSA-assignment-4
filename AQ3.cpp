
//roll number 1024240023
//question 3 Write a program interleave the first half of the queue with second half. 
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
void interleave(CircularQueue &q,int n){
    if(n%2!=0){
        cout<<"queue has odd number of elements,cannot interleave ";
        return;
    }
    CircularQueue first,ans;
    int half=n/2;
    for (int i=0;i<half;i++){
        first.enqueue(q.dequeue());
    }
    while(!first.isEmpty()){
        ans.enqueue(first.dequeue());
        ans.enqueue(q.dequeue());
    }
    while (!ans.isEmpty()){
        q.enqueue(ans.dequeue());
    }
    cout<<"interleaved queue:"<<endl;
    q.display();
    
};
int main(){
    CircularQueue q;
    cout<<"enter the number of elements you want in the queue:";
    int n;
    cin>>n;
    if(n<=0||n>100){
        cout<<"invalid number of elements";
        return 0;
    }
    cout<<"enter the elements:";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        q.enqueue(x);
    }
    cout<<"original queue is\n";
    q.display();
    interleave(q,n);
    
    return 0;
}
// output
// enter the number of elements you want in the queue:10
// enter the elements:23
// 34
// 12
// 432
// 54
// 65
// 34
// 2
// 3
// 4
// original queue is
// 23 34 12 432 54 65 34 2 3 4
// interleaved queue:
// 23 65 34 34 12 2 432 3 54 4

// enter the number of elements you want in the queue:3
// enter the elements:1
// 2
// 3
// original queue is
// 1 2 3
// queue has odd number of elements,cannot interleave 