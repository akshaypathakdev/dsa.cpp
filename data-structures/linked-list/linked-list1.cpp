#include <iostream>

using namespace std;

// Create Node structure
struct Node
{
    int data;
    Node *next;
};

int main()
{

    // Create and initialize three nodes
    Node *head = new Node{10, nullptr};
    Node *second = new Node{20, nullptr};
    Node *third = new Node{30, nullptr};

    // Connect the nodes
    head->next = second;
    second->next = third;

    // Access their data
    cout << head->data << endl;
    cout << head->next->data << endl;
    cout << head->next->next->data << endl;

    // Free dynmically allocated memory
    delete head;
    delete second;
    delete third;

    head = nullptr;
    second = nullptr;
    third = nullptr;

    return 0;
}