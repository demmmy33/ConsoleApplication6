#include <iostream>
using namespace std;

int main() {
    int a, b;
    char s;

    cout << "width: ";
    cin >> a;
    cout << "height: ";
    cin >> b;
    cout << "kakim simvolol pisat: ";
    cin >> s;

    for (int i = 0; i < b; i++) {
        for (int j = 0; j < a; j++) {
            cout << s;
        }
        cout << endl;
    }
    int aa, bb;
    char ss;

    cout << "width:   ";
    cin >> aa;
    cout << "height:   ";
    cin >> bb;
    cout << "simvol...:   ";
    cin >> ss;

    for (int i = 0; i < bb; i++) {
        for (int j = 0; j < aa; j++) {
            if (i == 0 || i == bb - 1 || j == 0 || j == aa - 1)
                cout << ss;
            else
                cout << " "; 
        }
        cout << endl;
    }

}