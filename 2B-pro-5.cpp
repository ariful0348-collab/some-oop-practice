#include <bits/stdc++.h>
using namespace std;
class BookCollection {
private:
    static const int SIZE = 10;
    int bookIds[SIZE];
    int dummyId;
public:
    BookCollection() {
        dummyId = 0;
        for (int i = 0; i < SIZE; i++) {
            bookIds[i] = 0;
        }
    }
    int getSize() {
        return SIZE;
    }
    int& operator[](int index) {
        if (index < 0 || index >= SIZE) {
            cout << "Invalid index: " << index << ". Valid range is 0 to " << (SIZE - 1) << "." << endl;
            dummyId = 0;
            return dummyId;
        }
        return bookIds[index];
    }
};
int main() {
    BookCollection libraryBooks;
    libraryBooks[0] = 1001;
    libraryBooks[1] = 1005;
    libraryBooks[3] = 1012;
    libraryBooks[7] = 1024;
    libraryBooks[9] = 1030;
    libraryBooks[1] = 1008;

    cout << " Library Book ID Collection" << endl;
    for (int i = 0; i < libraryBooks.getSize(); i++) {
        cout << "Index [" << i << "] : " << libraryBooks[i] << endl;
    }

    return 0;
}
