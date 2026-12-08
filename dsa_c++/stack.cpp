#include <iostream>

using namespace std;

class Node
{
public:
  int value;
  Node *next;

  Node(int value)
  {
    this->value = value;
    next = nullptr;
  }
};

class Stack
{
private:
  Node *top;
  int height;

public: 
  Stack(int value)
  {
    Node *newNode = new Node(value);
    top = newNode;
    height = 1;
  }

  ~Stack()
  {
    Node *temp = top;
    while (temp != nullptr)
    {
      top = top->next;
      delete temp;
      temp = top;
    }
  }

  void print_stack()
  {
    Node *temp = top;
    while (temp != nullptr)
    {
      cout << temp->value << endl;
      temp = temp->next;
    }
  }

  void push(int val)
  {
    Node *newNode = new Node(val);
    newNode->next = top;
    top = newNode;
    height++;
  }

  void pop()
  {
    if (top == nullptr)
      return;
    Node *temp = top;
    top = top->next;
    delete temp;
    height--;
  }

  void get_top()
  {
    if (height == 0)
    {
      std::cout << "there is no value, the stack is empty" << std::endl;
    }
    else
    {
      std::cout << "the top value is: " << top->value << std::endl;
    }
  }

  void get_first_element()
  {
    if (top == nullptr)
      return;
    Node *temp = top;
    while (temp != nullptr && temp->next != nullptr)
    {
      temp = temp->next;
    }
    std::cout << "the first element is: " << temp->value << std::endl;
  }

  void get_height()
  {
    if (top == nullptr)
    {
      std::cout << "there is no elements" << std::endl;
    }
    else
    {
      std::cout << "the height is :" << height << std::endl;
    }
  }
};

int main()
{
  Stack *stack = new Stack(898989);

  stack->push(22);
  stack->push(77);
  stack->push(88);
  // stack->pop();
  stack->print_stack();
  // stack->get_first_element();
  stack->get_top();
  stack->get_height();
  return 0;
}