#include <iostream>
#include <deque>

int main(){
  std::deque<int> nums;
  
  nums.push_back(88);
  nums.push_back(77);
  nums.push_back(0000);

  std::cout<<nums.at(2)<<std::endl;
  /*
  .at() checks whether the requested index exists.
  If it doesn't, it throws an exception of type:
  std::out_of_range
  */
  std::cout<<nums[2]<<std::endl;

  return 0;
}