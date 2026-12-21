#include <iostream>
#include <string>
using namespace std;

class BookStorage {
public:
    int theNamber;

    void BoolTheNamber() {
        string theBookl[] = { "iraq", "basra", "bagdad", "abas", "mexico" };

        cout << "give the namber book" << endl;
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << theBookl[i] << endl;
        }

        cin >> theNamber;
        if (!cin) {                 
            cin.clear();
            cin.ignore(1000, '\n');
            theNamber = 0;
        }
        int end = theNamber;

        switch (end) {
        case 1:
        case 2:
        case 3:
            cout << theBookl[end - 1] << " This book is used" << endl;
            break;

        case 4:
        case 5:
            cout << theBookl[end - 1] << " This book is new" << endl;
            break;

        default:
            cout << "is no" << endl;
        }
    }
};

int main() {
    BookStorage nn;
    int again = 0;

    do {
        nn.BoolTheNamber();
        cout << endl << "any number = again , 0 = exit" << endl;
        cin >> again;
    } while (again != 0);

    return 0;
}