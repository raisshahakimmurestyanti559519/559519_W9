#include <iostream>
using namespace std;

int main() {
    int arr[11];
    int nilai = 3;

    for (int i = 0; i < 11; i++) {
        arr[i] = nilai;
        nilai += 2; // selisih 2
    }

    cout << "Deret: ";
    for (int i = 0; i < 11; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
