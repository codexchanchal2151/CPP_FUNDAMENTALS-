#include <iostream>
#include <memory>
using namespace std;

class Node {
public:
    string name;
    shared_ptr<Node> next;
    weak_ptr<Node> prev; // Using weak_ptr prevents a circular reference leak

    Node(string n) : name(n) {
        cout << "Node " << name << " created\n";
    }

    ~Node() {
        cout << "Node " << name << " destroyed\n";
    }
};

int main() {
    auto nodeA = make_shared<Node>("A");
    auto nodeB = make_shared<Node>("B");

    nodeA->next = nodeB;
    nodeB->prev = nodeA; // Does not increase nodeA's reference count

    cout << "nodeA ref count: " << nodeA.use_count() << endl;
    cout << "nodeB ref count: " << nodeB.use_count() << endl;

    // Access weak_ptr safely using lock()
    if (auto lockedA = nodeB->prev.lock()) {
        cout << "nodeB's previous node is: " << lockedA->name << endl;
    }

    return 0; // Both nodes are properly destroyed
}
