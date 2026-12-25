//tpel drakan tvery
#include <iostream>
using namespace std;

struct node {
    int a;
    node* p;

    node(int value) {
        a = value;
        p = nullptr;
    }
};

class miakap {
    node* head;

public:
    miakap() {
        head = nullptr;
    }

    void add_back() {
        int value;

        cin >> value;

        node* newnode = new node(value);

        if (head == nullptr) {
            head = newnode;
            return;
        }

        node* current = head;

        while (current->p != nullptr) {
            current = current->p;
        }

        current->p = newnode;
    }

    void print() {
        node* current = head;

        while (current != nullptr) {
            if (current->a > 0) {
                cout << current->a << " ";
            }

            current = current->p;
        }

        cout << endl;
    }
};

int main() {
    int n;
    miakap list;

    cout << "n=";  cin >> n;

    cout << "cucak=";

    for (int i = 0; i < n; i++) {
        list.add_back();
    }

    cout << "miayn drakan tarrery: ";
    list.print();

    return 0; }
