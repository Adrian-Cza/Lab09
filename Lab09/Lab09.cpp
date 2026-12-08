#include <iostream>
#include <stdio.h>
using namespace std;

bool yeah = true;

void insertNode(int key, string data);
void displayList();
void Menu();


struct Node {
    int key = -1;
    string data = "";
    Node* next = nullptr;
};
void deleteElement(int elemetToRemove);

Node* head = nullptr;
Node* lastAdded = nullptr;

void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        lastAdded = newNode;
    }
    else {
        lastAdded->next = newNode;
        lastAdded = newNode;
    }
}

void displayList() {
    Node* temp = head;
    int a = 1;
    while (temp != nullptr) {
        cout << a << ". Key: " << temp->key << ", Data: " << temp->data << endl;
        temp = temp->next;
        a++;
    }
}

int main() {
    while (yeah){
        Menu();
        cout << endl << endl;
    }
}

void Menu() {
    int choice = 0;
    int n, key;
    string data;
    cout << "1 - dodaj nowy element listy" << endl;
    cout << "2 - usun element z listy" << endl;
    cout << "3 - pokaz liste" << endl;
    cout << "9 - wyjdz z programu" << endl;

    cout << ": ", cin >> choice;

    switch (choice) {
        case 1:
            cout << "Please write integer number: ";
            cin >> key;
            cout << "Please write any string: ";
            cin >> data;
            insertNode(key, data);
            break;
        case 2:
            
            if (lastAdded == nullptr) {
                cout << "No data to delete" << endl;
            }
            else {
                displayList();
                cout << "\nWhich one do you want to delete: ", cin >> n;
                deleteElement(n);
                
                
                
            }
            
            break;
        case 3:
            displayList();
            break;
        case 9:
            yeah = false;
            break;
        default:
            break;
    }
}

void deleteElement(int elementToRemove) {
    int j = 0;
    
    Node* btemp = head;
    Node* temp = btemp;
    if (elementToRemove != 1 && elementToRemove > 0) {
        while (j != (elementToRemove-1)) {
            btemp = btemp->next;
            j++;
        }
        temp = btemp->next;
    }
    else if (elementToRemove == 1) {
        if (head->next != nullptr) {
            head = head->next;
            delete temp;
            delete btemp;
        }
        else {
            delete head;
            head = nullptr;
        }
    }
    
}
