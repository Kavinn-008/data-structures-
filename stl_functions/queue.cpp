#include <iostream>
#include <queue>
int main(){

  std::queue<int> nums;
  nums.push(11);
  nums.push(22);
  nums.pop();
  std::cout<<nums.front()<<std::endl;

  std::priority_queue<int> prio;
  prio.push(33);
  prio.push(44);
  prio.pop();
  std::cout<<prio.top()<<std::endl;

  return 0;
}