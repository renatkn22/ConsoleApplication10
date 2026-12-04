#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Storage {
private:
    string Name;
    string Type;
    int Quantity;
    double Cost;
public:
    void SetStorage() {
        cout << "Name: ";
        cin >> Name;

        cout << "Type: ";
        cin >> Type;

        cout << "Quantity: ";
        cin >> Quantity;

        cout << "Cost: ";
        cin >> Cost;
    }
    void GetStorage(string name) {
        if (Name == name) {
            cout << "Name: " << Name << endl;
            cout << "Quantity: " << Quantity << endl;
            cout << "Cost: " << Cost << endl;
        }
    }
    bool isFound(string name) {
        return Name == name;
    }
};

int main() {
    
    int N;
    cout << "Enter the number of products: ";
    cin >> N;

    vector<Storage> Mall(N);

    for (int i = 0; i < N; i++) {
        cout << "\nProduct " << i + 1 << endl;
        Mall[i].SetStorage();
    }

    string name;

    cout << "\nEnter product name to search: ";
    cin >> name;

    bool found = false;

    for (int i = 0; i < N; i++) {
        if (Mall[i].isFound(name)) {
            Mall[i].GetStorage(name);
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Product not found!" << endl;
    }

    return 0;
}