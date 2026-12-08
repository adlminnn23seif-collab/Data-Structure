#include <iostream>

using namespace std;
class stack{
int top;
int items[100];
public:
stack():top(-1){}
void push(int val){
if (top>=99){
    cout << "stack is full"<<endl;
}
else {
      top++;
    items[top]=val;
    
}
}
 void pop(){

if (top==-1){
    cout << "stack is empty"<<endl;
}
else {
    top--;
}

 }
 void display(){
    for (int i=top;i>=0;i--){
        cout << items[i]<< " ";

    }
 }
 bool is_empty(){
if(top==-1){
    return 1;
}
else {
    return -1;
}

 }


};       
int main(){
stack s;
s.push(1);
s.push(2);
s.push(3);
s.push(4);
s.push(5);
s.pop();
s.display();



}         