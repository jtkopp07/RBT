#include "TreeNode.h"

class BinarySearchTree
{
    public:
    BinarySearchTree();
    ~BinarySearchTree();
    void insert(int data);
    void print();
    TreeNode* getRoot();
    void setRoot(TreeNode *root);

    private: 
    TreeNode * insertNode(TreeNode *root, TreeNode *node);
    TreeNode * deleteTreeNode(TreeNode *root, TreeNode *node);

    
}