//roll number 1024240023
//question 4 Write a program to find first non-repeating character in a string using Queue. 
#include<iostream>
#include<string>
using namespace std;
class CircularQueue{
    char arr[100];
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
    void enqueue(char el){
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
    char dequeue(){
        if (isEmpty()){
            cout<<"underflow,queue is empty\n";
            return '#';
        }
        else{
            char ans=arr[front];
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
    char peek(){
        if (isEmpty()){
            return '#';
        }
        else{
            return arr[front];
        }
    }
};
int main(){
    CircularQueue q;
    int cnt[256]={0};
    cout<<"enter the string:";
    string s;
    getline(cin,s);
    int n =s.size();
    if(n>100){
        cout<<"maximum of 100 character string can be accepted.";
        return 0;
    }
    for(int i=0;i<n;i++){
        char x=s[i];
        q.enqueue(x);
        cnt[(unsigned char)x]++;
        while(!q.isEmpty() && cnt[(unsigned char) q.peek()]>1){
            q.dequeue();
        }
        if (!q.isEmpty()){
            cout<<q.peek()<<" ";
        }
        else {
            cout<<"-1"<<" ";
        }
    }


    return 0;
}
// output
// enter the string:aabcbddecf
// a -1 b b c c c c e e 
// enter the string:aabcbcccdedfeeg
// a -1 b b c -1 -1 -1 d d e e f f f 