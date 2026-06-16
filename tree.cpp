#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BST
{
    Node *root;

    Node *insert(Node *node, int val)
    {
        if (!node)
            return new Node(val);
        if (val < node->data)
            node->left = insert(node->left, val);
        else
            node->right = insert(node->right, val);
        return node;
    }

    Node *search(Node *node, int val)
    {
        if (!node || node->data == val)
            return node;
        if (val < node->data)
            return search(node->left, val);
        else
            return search(node->right, val);
    }

    Node *findMin(Node *node)
    {
        while (node->left)
            node = node->left;
        return node;
    }

    Node *deleteNode(Node *node, int val)
    {
        if (!node)
            return nullptr;
        if (val < node->data)
            node->left = deleteNode(node->left, val);
        else if (val > node->data)
            node->right = deleteNode(node->right, val);
        else
        {
            if (!node->left)
                return node->right;
            if (!node->right)
                return node->left;
            Node *minRight = findMin(node->right);
            node->data = minRight->data;
            node->right = deleteNode(node->right, minRight->data);
        }
        return node;
    }

    int height(Node *node)
    {
        if (!node)
            return -1;
        return 1 + max(height(node->left), height(node->right));
    }

    int countNodes(Node *node)
    {
        if (!node)
            return 0;
        return 1 + countNodes(node->left) + countNodes(node->right);
    }

    int countLeaves(Node *node)
    {
        if (!node)
            return 0;
        if (!node->left && !node->right)
            return 1;
        return countLeaves(node->left) + countLeaves(node->right);
    }

    void inorder(Node *node)
    {
        if (!node)
            return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void preorder(Node *node)
    {
        if (!node)
            return;
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void postorder(Node *node)
    {
        if (!node)
            return;
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }

    Node *copyTree(Node *node)
    {
        if (!node)
            return nullptr;
        Node *newNode = new Node(node->data);
        newNode->left = copyTree(node->left);
        newNode->right = copyTree(node->right);
        return newNode;
    }

    // 🔹 Add this private helper function
    void destroyTree(Node *node)
    {
        if (!node)
            return;
        destroyTree(node->left);
        destroyTree(node->right);
        delete node;
    }

public:
    BST() : root(nullptr) {}

    void insert(int val) { root = insert(root, val); }
    bool search(int val) { return search(root, val) != nullptr; }
    void deleteVal(int val) { root = deleteNode(root, val); }
    int height() { return height(root); }
    int countNodes() { return countNodes(root); }
    int countLeaves() { return countLeaves(root); }

    // 🔹 Add this public method
    void destroyTree()
    {
        destroyTree(root);
        root = nullptr;
    }

    // 🔹 Destructor to automatically deallocate on object destruction
    ~BST()
    {
        destroyTree();
    }

    void inorder()
    {
        inorder(root);
        cout << endl;
    }
    void preorder()
    {
        preorder(root);
        cout << endl;
    }
    void postorder()
    {
        postorder(root);
        cout << endl;
    }

    BST *copy()
    {
        BST *newTree = new BST();
        newTree->root = copyTree(root);
        return newTree;
    }
};

// Sample usage
int main()
{
    BST tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);

    cout << "Inorder: ";
    tree.inorder();
    cout << "Preorder: ";
    tree.preorder();
    cout << "Postorder: ";
    tree.postorder();

    cout << "Search 60: " << (tree.search(60) ? "Found" : "Not found") << endl;

    tree.deleteVal(70);
    cout << "After deleting 70, Inorder: ";
    tree.inorder();

    cout << "Height: " << tree.height() << endl;
    cout << "Number of nodes: " << tree.countNodes() << endl;
    cout << "Number of leaves: " << tree.countLeaves() << endl;

    BST *copyTree = tree.copy();
    cout << "Copied tree Inorder: ";
    copyTree->inorder();

    delete copyTree;
    return 0;
}
