#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
  int i = 0;
  vector<int> nums = {1, 2, 3, 4, 5, 6};
  int size = nums.size();

  string str = "abcdefghijklamnopqrstuvwxyz"; // a - 1;
  char sum = str[(str[8] - 'a')];
  //int sum = (str[0] - 'z') + 1;

  cout << sum;

  return 0;
}