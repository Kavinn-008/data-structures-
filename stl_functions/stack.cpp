#include <iostream>
#include <stack>

int main(){
  std::stack<int> nums;
  nums.push(11);
  nums.push(22);

  nums.pop();
  std::cout<<nums.top();

  return 0;
}