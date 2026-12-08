#include <iostream>
#include <list>
int main(){
  std::list<int> nums;
  nums.push_back(34);
  nums.push_front(98);
  
  std::cout<<nums.front()<<std::endl;
  std::cout<<nums.back()<<std::endl;

  nums.pop_back();
  nums.pop_front();

  std::cout<<nums.front()<<std::endl;
  std::cout<<nums.back()<<std::endl;
  return 0;
}