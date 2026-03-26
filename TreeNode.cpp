
TreeNode::TreeNode() : TreeNode(0) 
{

}
TreeNode::TreeNode(int data) : Node(data), leftChild_(nullptr), rightChild_(nullptr), parent_(nullptr) 
{

}
void TreeNode::setLeftChild(TreeNode *leftChild) 
{
    leftChild_ = leftChild;
}
void TreeNode::setRightChild(TreeNode *rightChild) 
{
    rightChild_ = rightChild;
}  

void TreeNode::setParent(TreeNode *parent) 
{
    parent_ = parent;
}

TreeNode::~TreeNode() 
{
    if(leftChild_ != nullptr) 
    {
        delete leftChild_;
    }
    if(rightChild_ != nullptr) 
    {
        delete rightChild_;
    }
}