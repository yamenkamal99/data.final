#include <iostream>
using namespace std;

struct Node {
    string name;
    Node* left;
    Node* right;
};


Node* createNode(string name) {

    Node* newNode = new Node();

    newNode->name = name;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int main() {

    Node* mall = createNode("Mall");


    Node* floor1 = createNode("First Floor");
    Node* floor2 = createNode("Second Floor");

    mall->left = floor1;
    mall->right = floor2;



    floor1->left =
    createNode("Nike Store | Block A - Shop 12");

    floor1->right =
    createNode("Starbucks | Block A - Shop 15");

    floor1->left->left =
    createNode("Adidas | Block A - Shop 18");

    floor1->left->right =
    createNode("Puma | Block A - Shop 22");


    // Second Floor
    floor2->left =
    createNode("Zara | Block B - Shop 8");

    floor2->right =
    createNode("Apple Store | Block B - Shop 10");

    floor2->left->left =
    createNode("LC Waikiki | Block B - Shop 14");

    floor2->left->right =
    createNode("H&M | Block B - Shop 19");

    int floorChoice, shopChoice;

    do {

        cout << "\n===== MALL SYSTEM =====\n";
        cout << "1. First Floor\n";
        cout << "2. Second Floor\n";
        cout << "3. Exit\n";
        cout << "Choose Floor: ";

        cin >> floorChoice;


        if (floorChoice == 1) {

            cout << "\n--- First Floor Shops ---\n";
            cout << "1. Nike Store\n";
            cout << "2. Starbucks\n";
            cout << "3. Adidas\n";
            cout << "4. Puma\n";
            cout << "Choose Shop: ";

            cin >> shopChoice;

            if (shopChoice == 1)
                cout << floor1->left->name << endl;

            else if (shopChoice == 2)
                cout << floor1->right->name << endl;

            else if (shopChoice == 3)
                cout << floor1->left->left->name << endl;

            else if (shopChoice == 4)
                cout << floor1->left->right->name << endl;

            else
                cout << "Invalid Shop!\n";
        }


        else if (floorChoice == 2) {

            cout << "\n--- Second Floor Shops ---\n";
            cout << "1. Zara\n";
            cout << "2. Apple Store\n";
            cout << "3. LC Waikiki\n";
            cout << "4. H&M\n";
            cout << "Choose Shop: ";

            cin >> shopChoice;

            if (shopChoice == 1)
                cout << floor2->left->name << endl;

            else if (shopChoice == 2)
                cout << floor2->right->name << endl;

            else if (shopChoice == 3)
                cout << floor2->left->left->name << endl;

            else if (shopChoice == 4)
                cout << floor2->left->right->name << endl;

            else
                cout << "Invalid Shop!\n";
        }

        else if (floorChoice == 3) {

            cout << "Goodbye!\n";
        }

        else {

            cout << "Invalid Choice!\n";
        }

    } while(floorChoice != 3);

    return 0;
}
