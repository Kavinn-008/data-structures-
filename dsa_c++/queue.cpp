#include <iostream>

class Node{
  public:
    Node *next;
    int value;

    Node(int val){
      this->value = val;
      next = nullptr;
    }
};

class queue{
  private:
    Node *first;
    Node *last;
    int length;

    queue(int val){
      Node *newnode = new Node(val);
      first = newnode;
      last = newnode;
      length = 1;
    }

    void enque(int val){
      Node *newnode = new Node(val);
      last->next = newnode;
      last = last->next;
    }

    int deque(){
      if(length == 0){
        return INT_MIN;
      }
      else{
        first = first->next;
      }
    }
};

int main(){
  
  return 0;
} 