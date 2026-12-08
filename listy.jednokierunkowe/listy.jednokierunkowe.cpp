// listy.jednokierunkowe.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <stdio.h>

using namespace std;
//zad1 i 2
void insertNode(int key, string data);
void displayList();

struct Node { //kod 9_01
    int key = -1;
    string data = "";
    Node* next = nullptr;
};

Node* head = nullptr; //globalny wskaznik zawsze pokazujacy pierszy wezel
Node* lastadded = nullptr;

void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode; //jak nic nie ma, stworzy pierszy wezel
        lastadded = newNode;
    }
    else {
      
        lastadded->next = newNode; //w koncu jestesmy na koncu, wiec wstawiamy nowe element
    }
}

void displayList() {
    Node* temp = head;
    while (temp != nullptr) {
        cout << "Key: " << temp->key << ", Data: " << temp->data << endl;
        temp = temp->next;
    }
}
void deleteElement(Node* head, ) {
     Node∗ element = head;
    if (head == nullptr)
        return; 
    
         if (head− > next != nullptr) {
         head = head− > next; 
         delete element; 
        
    }
        else {
         delete head;
         head = nullptr;
        
    }
}


int main()
{
    int n, key;
    string data;
    cout << "Enter the number of nodes: ";
    cin >> n;

    cout << "===MENU===" << endl;
    cout << "1 Add new element " << endl;
    cout << "2 Delete element " << endl;
    cout << "3 Show list" << endl;
    cout << "4 Exit the program" << endl;
    int x;
    cin >> x;
    switch (x) {
    case 1:

    case 2:
    case 3:
    case 4:
    default :
        cout << "ERROR!!! WRONG NUMBER1!!!" << endl;
    }
        insertNode(key, data);
    

    cout << "The entire list:" << endl;
    displayList();

}



// Uruchomienie programu: Ctrl + F5 lub menu Debugowanie > Uruchom bez debugowania
// Debugowanie programu: F5 lub menu Debugowanie > Rozpocznij debugowanie

// Porady dotyczące rozpoczynania pracy:
//   1. Użyj okna Eksploratora rozwiązań, aby dodać pliki i zarządzać nimi
//   2. Użyj okna programu Team Explorer, aby nawiązać połączenie z kontrolą źródła
//   3. Użyj okna Dane wyjściowe, aby sprawdzić dane wyjściowe kompilacji i inne komunikaty
//   4. Użyj okna Lista błędów, aby zobaczyć błędy
//   5. Wybierz pozycję Projekt > Dodaj nowy element, aby utworzyć nowe pliki kodu, lub wybierz pozycję Projekt > Dodaj istniejący element, aby dodać istniejące pliku kodu do projektu
//   6. Aby w przyszłości ponownie otworzyć ten projekt, przejdź do pozycji Plik > Otwórz > Projekt i wybierz plik sln
