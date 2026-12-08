#include <iostream>
using namespace std;
class queue
{
    int front;
    int rear;
    int *arr;
    int length;

public:
    int max_size;
    queue()
    {
        front = 0;
        rear = max_size - 1;
        length = 0;
        arr = new int[max_size];
    }
    bool isempty()
    {
        if (length == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    void inqueue(int val)
    {
        if (!isempty())
        {
            cout << " queue if full" << endl;
        }
        else
        {
            rear = (rear + 1) % max_size;
            arr[rear] = val;
        }
        length++;
    }
    void dequeu()
    {
        if (isempty())
        {

            cout << "queue is empty " << endl;
        }
        else
        {
            front = (front + 1) % max_size;
        }
        length--;
    }
    int front_queue(){
        return arr[front];
    }
     int rear_queue(){
        return arr[rear];
    }
    void display(){
for (int i=front;i!=rear+i;i=(i+1)%max_size){
cout << arr[i]<< " ";
}
cout<<arr[rear];
    }
};
int main(){

}