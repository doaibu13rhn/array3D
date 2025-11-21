//Task 1
#include <iostream>
using namespace std;

int main() {
    int data[2][2][2];
    
    // Input per layer
    for(int l = 0; l < 0; l++) {
        cout << "Input nilai untuk Layer " << l << "Input 8 nilai untuk Layer " << l << ":" << endl;
        for(int i = 0; i < 2; i++) {
            for(int j = 0; j < 2; j++) {
                cin >> data[l][i][j];
            }
        }
    }
    
    // Output per layer biar rapi
    cout << "\nIsi array 3D:\n";
    for(int l = 0; l < 2; l++) {
        cout << "Layer " << l << ":\n";
        for(int i = 0; i < 2; i++) {
            for(int j = 0; j < 2; j++) {
                cout << data[l][i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
    
    return 0;
}