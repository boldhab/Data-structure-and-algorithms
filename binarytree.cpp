//binarysearch tree 
#include <iostream>
using namespace std;

// Define the Node structure
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Create/initialize root
void create(Node* &root) {
    root = NULL;
}

// Check if tree is empty
bool empty(Node* root) {
    return root == NULL;
}

// Allocate a new node
Node* get_node(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Free/delete a node
void free_node(Node* &p) {
    delete p;
    p = NULL;
}

// Add a node to BST
void add(Node* &root, Node* p) {
    if (root == NULL) {
        root = p;
    } else if (p->data < root->data) {
        add(root->left, p);
    } else {
        add(root->right, p);
    }
}

// Search for a node in BST
Node* search(Node* root, int x) {
    if (root == NULL || root->data == x)
        return root;
    else if (x < root->data)
        return search(root->left, x);
    else
        return search(root->right, x);
}

// Find the minimum value node (used in deletion)
Node* findMin(Node* root) {
    while (root && root->left != NULL)
        root = root->left;
    return root;
}

// Delete a node from BST
Node* deletenode(Node* root, int key) {
    if (root == NULL) return root;

    if (key < root->data) {
        root->left = deletenode(root->left, key);
    } else if (key > root->data) {
        root->right = deletenode(root->right, key);
    } else {
        // Node found
        if (root->left == NULL) {
            Node* temp = root->right;
            free_node(root);
            return temp;
        } else if (root->right == NULL) {
            Node* temp = root->left;
            free_node(root);
            return temp;
        } else {
            Node* temp = findMin(root->right);
            root->data = temp->data;
            root->right = deletenode(root->right, temp->data);
        }
    }
    return root;
}

// Inorder traversal
void traverse(Node* root) {
    if (root != NULL) {
        traverse(root->left);
        cout << root->data << " ";
        traverse(root->right);
    }
}

// Sample usage
int main() {
    Node* root;
    create(root);

    int values[] = {15, 10, 20, 8, 12, 17, 25};
    for (int val : values) {
        Node* newNode = get_node(val);
        add(root, newNode);
    }

    cout << "Inorder traversal of BST: ";
    traverse(root);
    cout << endl;

    int target = 12;
    Node* found = search(root, target);
    if (found)
        cout << "Found node with value: " << found->data << endl;
    else
        cout << "Node not found\n";

    cout << "Deleting 15 (root)...\n";
    root = deletenode(root, 15);
    cout << "Inorder after deletion: ";
    traverse(root);
    cout << endl;

    return 0;
}
