#include <iostream>
using namespace std;

int main() {
    int data[2][2][4];
    int genap = 0;

    cout << "Input 16 nilai:\n";

    for (int i = 0; i < 2; i++) {           // layer
        for (int j = 0; j < 2; j++) {       // baris
            for (int k = 0; k < 4; k++) {   // kolom
                cout << "data[" << i << "][" << j << "][" << k << "] = ";
                cin >> data[i][j][k];

                if (data[i][j][k] % 2 == 0) {
                    genap++;
                }
            }
        }
    }

    cout << "\nJumlah angka genap yang ada: " << genap << endl;

    return 0;
}
