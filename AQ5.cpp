//roll number 1024240023
//question 5  Write a program to implement a stack using (a) Two queues and (b) One Queue
#include<iostream>
using namespace std;
class CircularQueue{
    int arr[100];
    int front,rear,size;
public:
    CircularQueue(){
        front=rear=-1;
        size=100;
        
    }
    bool isEmpty(){
        if(front==-1) return true;
        return false;
    }
    bool isFull() {
        if (front== (rear+1)%size) return true;
        return false;
    }
    void enqueue(int el){
        if (isFull()) {
            cout<<"can not enqueue , queue is full"<<endl;
            return;
        }
        if (front==-1 && rear==-1){
            front=0,rear=0;
        }
        else{
            rear=(rear+1)%size;
        }
        arr[rear]=el;
    }
    int dequeue(){
        if(isEmpty()){
            cout<<"can not dequeue,queue is empty"<<endl;
            return -1;
        }
        int ans=arr[front];
        if (front==rear) front=rear=-1;
        else front=(front+1)%size;
        return ans;
    }
    int peek(){
        if (isEmpty()){
            return -1;
        }
        return arr[front];
    }
    void display(){
        if(isEmpty()){
            cout<<"empty"<<endl;
            return;
        }
        int i=front;
        while (true){
            cout<<arr[i]<<" ";
            if (i==rear) break;
            i=(i+1)%size;
        }
        cout<<endl;
    }
    int getSize() {
        if (isEmpty()) return 0;
        if (rear>=front) return rear-front+1;
        return size-(front-rear-1);
    }
};
class stack_using_2_queues{
    CircularQueue q1,q2;
public:
    bool isEmpty(){
        return q1.isEmpty();
    }
    bool isFull(){
        return q1.isFull();
    }
    void push(int el){
        q2.enqueue(el);
        while (!q1.isEmpty()){
            q2.enqueue(q1.dequeue());
        }
        CircularQueue temp=q2;
        q2=q1;
        q1=temp;
    }
    int pop(){
        return q1.dequeue();
    }
    void top(){
        if (q1.isEmpty()){
            cout<<"Empty stack"<<endl;
            return;
        }
        cout<<q1.peek();
        
    }
    void display(){
        q1.display();
    }
};
class stack_using_1_queue {
    CircularQueue qs;
public:
    void push(int el){
        qs.enqueue(el);
        int n=qs.getSize();
        for (int i=0;i<n-1;i++){
            qs.enqueue(qs.dequeue());
        }
    }
    int pop(){
        if (qs.isEmpty()) return -1;
        return qs.dequeue();
    }
    void top(){
        if (qs.isEmpty()){
            cout<<"Empty stack"<<endl;
            return;
        }
        cout<<qs.peek();

    }
    void display(){
        qs.display();
    }
};
int main(){
    stack_using_1_queue s1;
    stack_using_2_queues s2;


    cout<<"using 1 queue "<<endl;
    s1.push(35);
    s1.push(45);
    int x=s1.pop();
    cout<<x<<" is popped"<<endl;
    s1.push(434);
    s1.push(48);
    cout<<"printing top element"<<endl;
    s1.top();
    cout<<"\ndislpay:";
    s1.display();


    cout<<"\nusing 2 queues"<<endl;
    s2.push(350);
    s2.push(450);
    int y=s2.pop();
    cout<<y<<" is popped"<<endl;
    s2.push(434);
    s2.push(48);
    cout<<"printing top element"<<endl;
    s2.top();
    cout<<"\ndislpay:";
    s2.display();
    return 0;
}
// OUTPUT
// using 1 queue
// 45 is popped
// printing top element
// 48
// dislpay:48 434 35

// using 2 queues
// 450 is popped
// printing top element
// 48
// dislpay:48 434 350