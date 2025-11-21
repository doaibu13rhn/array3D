#include <iostream>
using namespace std;

int main() {
    int data[2][2][3];
    int maxVal;

    cout << "Input elemen array 2 x 2 x 3:\n";
    for (int layer = 0; layer < 2; layer++) {
        for (int baris = 0; baris < 2; baris++) {
            for (int kolom = 0; kolom < 3; kolom++) {
                cout << "data[" << layer << "][" << baris << "][" << kolom << "] = ";
                cin >> data[layer][baris][kolom];

                // Inisialisasi maxVal di input pertama
                if (layer == 0 && baris == 0 && kolom == 0) {
                    maxVal = data[layer][baris][kolom];
                }

                // Cek nilai maksimum
                if (data[layer][baris][kolom] > maxVal) {
                    maxVal = data[layer][baris][kolom];
                }
            }
        }
    }

    // Output nilai terbesar
    cout << "\nNilai maksimum dalam array adalah: " << maxVal << endl;

    return 0;
}
