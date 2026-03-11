#include <iostream>
using namespace std;

// Структура вузла двонаправленого списку
struct Node {
    int data;      
    Node* next;     
    Node* prev;     
};

// Функція створення нового вузла
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    return newNode;
}

// Функція додавання вузла в кінець списку
void appendNode(Node*& head, int value) {
    Node* newNode = createNode(value);

    if (!head) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}

// Функція друку списку
void printList(Node* head) {
    Node* temp = head;

    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

// Рекурсивна функція попарного обміну
void swapPairsRecursive(Node* node) {

    // Базовий випадок рекурсії
    if (node == nullptr || node->next == nullptr)
        return;

    // міняємо значення поточної пари
    int temp = node->data;
    node->data = node->next->data;
    node->next->data = temp;

    // рекурсивний виклик для наступної пари
    swapPairsRecursive(node->next->next);
}

// Функція очищення списку
void deleteList(Node*& head) {

    Node* temp = head;

    while (temp) {
        Node* next = temp->next;
        delete temp;
        temp = next;
    }

    head = nullptr;
}

int main() {

    Node* head = nullptr;

    int n, value;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter list elements: ";

    for (int i = 0; i < n; i++) {
        cin >> value;
        appendNode(head, value);
    }

    cout << "Initial list: ";
    printList(head);

    // рекурсивний обмін
    swapPairsRecursive(head);

    cout << "List after swapping pairs: ";
    printList(head);

    deleteList(head);

    return 0;
}