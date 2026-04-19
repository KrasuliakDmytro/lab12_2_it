#include <iostream>
#include <Windows.h>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

// створення списку
Node* createList()
{
    Node* head = nullptr;
    Node* tail = nullptr;

    int arr[] = { 1, 2, 3, 4, 5, 6 }; 
    int n = 6;

    for (int i = 0; i < n; i++)
    {
        Node* temp = new Node;
        temp->data = arr[i];
        temp->next = nullptr;

        if (head == nullptr)
        {
            head = temp;
            tail = temp;
        }
        else
        {
            tail->next = temp;
            tail = temp;
        }
    }

    return head;
}

// вивід списку
void printList(Node* head)
{
    Node* p = head;
    while (p != nullptr)
    {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

// обмін попарно
void swapPairs(Node* head)
{
    Node* p = head;

    while (p != nullptr && p->next != nullptr)
    {
        int temp = p->data;         //1
        p->data = p->next->data;    //2
        p->next->data = temp;       //3

        p = p->next->next;
    }
}

// очищення пам’яті
void deleteList(Node* head)
{
    Node* p;
    while (head != nullptr)
    {
        p = head;
        head = head->next;
        delete p;
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Node* list = createList();

    cout << "Початковий список: ";
    printList(list);

    swapPairs(list);

    cout << "Після обміну: ";
    printList(list);

    deleteList(list);

    return 0;
}