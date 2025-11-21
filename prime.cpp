#include <iostream>
using namespace std;

int main() {
    int data[2][3][3];
    long long total = 0;
    
    cout << "Input 18 nilai array (2x3x3):\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            for(int k = 0; k < 3; k++) {
                cin >> data[i][j][k];
                total += data[i][j][k];
            }
        }
    }
    
    cout << "Total seluruh elemen = " << total << endl;
    
    return 0;
}