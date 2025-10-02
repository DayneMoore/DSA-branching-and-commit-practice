#include <iostream>
using namespace std;
#include <queue>

struct BinaryTreeNode {
    string data;
    BinaryTreeNode* left;
    BinaryTreeNode* right;

    BinaryTreeNode(const string& value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

//Inorder function Implementation
void inorder(BinaryTreeNode* root);
//Levelorder function Implementation
void levelorder(BinaryTreeNode* root);
//Helper to clean the nodes Implementation
void freeTree(BinaryTreeNode* root);

int main() {


	return 0;
}

void inorder(BinaryTreeNode* root) {
    if (root == nullptr){
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void levelorder(BinaryTreeNode* root) {
    if (root == nullptr) {
        return;
    }
    // Create a queue
    queue<BinaryTreeNode*> q;
    // Step 1: Enqueue root
    q.push(root);
    // While queue is not empty
    while (!q.empty()) {
     // Dequeue front node
        BinaryTreeNode* current = q.front();
        q.pop();
     // Process current node
        cout << current->data << " ";
      // Enqueue left child if it exists
        if (current->left) { q.push(current->left);}
      // Enqueue right child if it exists
        if (current->right) { q.push(current->right);}
    }
}

// Clean up the tree
    void freeTree(BinaryTreeNode* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}
