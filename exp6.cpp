#include <iostream>
#include <string>
using namespace std;

int main() {
    string back[50], fwd[50], cur = "Home", page;
    int bTop = -1, fTop = -1, ch;

    do {
        cout << "\n1.Visit  2.Back  3.Forward  4.Current  5.History  6.Exit\nChoice: ";
        cin >> ch;
        if (ch == 1) {
            cout << "Page: "; cin >> page;
            back[++bTop] = cur; cur = page; fTop = -1;
        } else if (ch == 2) {
            if (bTop == -1) cout << "No previous page.\n";
            else { fwd[++fTop] = cur; cur = back[bTop--]; cout << "Current: " << cur << endl; }
        } else if (ch == 3) {
            if (fTop == -1) cout << "No forward page.\n";
            else { back[++bTop] = cur; cur = fwd[fTop--]; cout << "Current: " << cur << endl; }
        } else if (ch == 4) cout << "Current: " << cur << endl;
        else if (ch == 5) {
            cout << "Back: "; for (int i = bTop; i >= 0; i--) cout << back[i] << " ";
            cout << "\nForward: "; for (int i = fTop; i >= 0; i--) cout << fwd[i] << " ";
            cout << endl;
        }
    } while (ch != 6);
    return 0;
}
