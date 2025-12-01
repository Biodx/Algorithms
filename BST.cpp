#include <iostream>

using namespace std;

// Node class for BST
class Node {
public:
    int value;
    Node* left;
    Node* right;

    Node(int tmp) {
        value = tmp;
    }
};

class MyTree {
private:
    Node* top;

    // Adds value to trees
    Node* AddValue(Node* node, int tmp) {
        if (node == nullptr) {
            return new Node(tmp);
        }

        if (tmp < node->value) {
            node->left = AddValue(node->left, tmp);
        }

        else {
            node->right = AddValue(node->right, tmp);
        }
        return node;
    }

    // Function to display LNR Tree
    void Display_LNR(Node* node) {
        if (node != nullptr) {
            Display_LNR(node->left);
            cout << node->value << " ";
            Display_LNR(node->right);
        }
    }

    // Function to display NLR tree
    void Display_NLR(Node* node) {
        if (node != nullptr) {
            cout << node->value << " ";
            Display_NLR(node->left);
            Display_NLR(node->right);
        }
    }

    // Function to display LRN tree
    void Display_LRN(Node* node) {
        if (node != nullptr) {
            Display_LRN(node->left);
            Display_LRN(node->right);
            cout << node->value << " ";
        }
    }

public:
    MyTree() {
        top = nullptr;
    }

    // Access the private add value to tree class
    void AddValueToTree(int tmp) {
        top = AddValue(top, tmp);
    }

    // Access the private LNR class
    void DisplayTree_LNR() {
        Display_LNR(top);
        cout << endl;
    }

    // Access the private NLR class
    void DisplayTree_NLR() {
        Display_NLR(top);
        cout << endl;
    }

    // Access the private LRN class
    void DisplayTree_LRN() {
        Display_LRN(top);
        cout << endl;
    }
};

// Driver to test class
int main() {
    MyTree T;

    //  Adds values to the trees
    T.AddValueToTree(40);
    T.AddValueToTree(60);
    T.AddValueToTree(200);

    // Displays the trees
    T.DisplayTree_LNR();
    T.DisplayTree_NLR();
    T.DisplayTree_LRN();

    return 0;
}




