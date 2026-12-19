#include <iostream>
class node{
    public:
        void Node(int val){
            std::cout<<val<<std::endl;
        }
};
int main() {
    node n;
    int value = 5;
    int* hValue = new int(10);
    n.Node(69);
    std::cout << value << std::endl;

    delete hValue;
    return 0;
}