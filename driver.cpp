#include "BinarySearchTree.h"
#include <iostream>

int main()
{
    BinarySearchTree myTree;

    myTree.insert(10);
    myTree.insert(5);
    myTree.insert(15);

    std::cout << "Binary Search Tree created with root value: " << myTree.getRoot()->getValue() << std::endl;


    myTree.print();

    return 0;
}