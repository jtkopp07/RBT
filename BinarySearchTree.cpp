void BinarySearchTree::insert(int data) 
{
    TreeNode *newNode = new TreeNode(data);
    root_ = insertNode(newNode, root_);
}

TreeNode * BinarySearchTree::insertNode(TreeNode *node, TreeNode *root) 
{
    if (root == nullptr) 
    {
        return node;
    }
    else
    {
        if(node->getValue() > root->getValue()) 
        {
            root->setRightChild(insertNode(node, root->getRightChild()));
            root->getRightChild()->setParent(root);
        } 
        else 
        {
            root->setLeftChild(insertNode(node, root->getLeftChild()));
            root->getLeftChild()->setParent(root);
        }
        return root;
    }
}

void BinarySearchTree::print() 
{
    std::cout << "Inorder Traversal: ";
    inorder(root_);
    std::cout << "Preorder Traversal: ";
    preorder(root_);
    std::cout << "Postorder Traversal: ";
    postorder(root_);

}

void BinarySearchTree::inorder(TreeNode *node) 
{
    if (node == nullptr) 
    {
        return;
    }
    else if (node != nullptr) 
    {
        inorder(node->getLeftChild());
        std::cout << node->getValue() << " ";
        inorder(node->getRightChild());
    }
}
void BinarySearchTree::preorder(TreeNode *node) 
{
    if (node == nullptr) 
    {
        return;
    }
    else if (node != nullptr) 
    {
        std::cout << node->getValue() << " ";
        preorder(node->getLeftChild());
        preorder(node->getRightChild());
    }
}
void BinarySearchTree::postorder(TreeNode *node) 
{
    if (node == nullptr) 
    {
        return;
    }
    else if (node != nullptr) 
    {
        postorder(node->getLeftChild());
        postorder(node->getRightChild());
        std::cout << node->getValue() << " ";
    }
}

void BinarySearchTree::setRoot(TreeNode *root) 
{
    root_ = root;
}

BinarySearchTree::~BinarySearchTree() 
{
    if (root_ != nullptr) 
    {
        deleteTree(root_);
    }   
}

BinarySearchTree::deleteNode(int data)
{
    root_ = deleteTreeNode(root_, node);
}

TreeNode * BinarySearchTree::deleteTreeNode(TreeNode * root, int data)
{
    if (root == nullptr) 
    {
        return nullptr;
    }
    if (data < root->getValue()) 
    {
        root->setLeftChild(deleteTreeNode(root->getLeftChild(), data));
    } 

    else if(data > root->getValue())
    {
        root->setRightChild(deleteTreeNode(root->getRightChild(), data));
    }

    else
    {
        if(root->getLeftChild() == nullptr && root->getRightChild() == nullptr)
        {
            delete root;
            return nullptr;
        }
        else if(root->getLeftChild() == nullptr)
        {
            //Has Right Child
            TreeNode *node = root->getRightChild();
            delete root;
            return node;
        }
        else if(root->getRightChild() == nullptr)
        {
            //Has Left Child
            TreeNode *node = root->getLeftChild();
            delete root;
            return node;
        }
    }
    
    
}