#include <iostream>
using namespace std;

struct node {
    int a;
    node* next;
    node* prev;

    node(int value) {
        a = value;
        next = nullptr;
        prev = nullptr;
    }
};

class erkkap {
    node* head;

public:
    erkkap() {
        head = nullptr;
    }

    void arajin() {
        int z;
        cout << "arajin tarr=";
        cin >> z;

        head = new node(z);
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

        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newnode;
        newnode->prev = current;
    }

    void min_index() {
        node* next = head;

        int min = next->a;
        int index = 1;
        int min_index = 1;

        while (next != nullptr) {
            if (next->a < min) {
                min = next->a;
                min_index = index;
            }

            next = next->next;
            index++;
        }

        cout << "minimum:" << min << endl;
        cout << "dirq:" << min_index << endl;
    }

    void print() {
        node* next = head;

        while (next != nullptr) {
            cout << next->a << " ";
            next = next->next;
        }

        cout << endl;
    }
};

int main() {
    int n;
    erkkap list;

    cout << "n=";
    cin >> n;

    cout << "cucaki tarrery:";

    for (int i = 0; i < n; i++) {
        list.add_back();
    }

    list.min_index();

    return 0;
}