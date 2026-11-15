#include <iostream>

using namespace std;

class Node{
  public:
    int value;
    Node *next;

    Node(int value){
      this->value = value;
      next = nullptr;
    }
};

class Stack{
  private:
    Node *top;
    int height;

  public:
    Stack(int value){
      Node *newNode = new Node(value);
      top = newNode;
      height = 0;
    }

    ~Stack(){
      Node *temp = top;
      while(temp != nullptr){
        top = top->next;
        delete temp;
        temp = top;
      }
    }

    void print_stack(int value){
      Node *temp = top;
      while(temp != nullptr){
        cout<< temp->value << endl;
        temp = temp->next;
      }
    }
};

int main(){
  Stack *stack = new Stack(898989);

  stack->print_stack(3);
  
  return 0;
}