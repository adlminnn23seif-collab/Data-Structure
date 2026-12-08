#include <iostream>
using namespace std;
struct Node{
int data;
Node*next;
};
class stack{
Node *top;
public:
stack(){
    top=NULL;
}
bool is_empty(){
if (top==NULL){
    return true;
}
else {
    return false;
}
}
void push(int val){
    Node*newnode=new Node;
    newnode->data=val;
    if (is_empty()){
newnode->next=NULL;
top=newnode;
    }else {
        newnode->next=top;
        top=newnode;
    }
}
void pop(){
if (is_empty()){
cout << "stack is empty"<<endl;
}
else {
Node*temp=top;
top=top->next;
delete temp;

}
}
void display(){
Node*temp=top;
while (temp!=NULL){
    cout << temp->data<< " "<<endl;
    temp=temp->next;
}

}
};
int main(){
stack s2;
s2.push(1);
s2.push(2);
s2.push(3);
s2.push(4);
s2.pop();
s2.display();


}