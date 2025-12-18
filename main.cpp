#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{

    const int MAHASISWA = 3;
    const int MATAKULIAH = 4;
    double nilai[MAHASISWA][MATAKULIAH];

    string namaMhs[MAHASISWA] = {"Rian", "Raihan", "Fahri"};
    string namaMatkul[MATAKULIAH] = {"PTI", "Algoritma", "Logika", "Kalkulus"};

    // Input nilai
    cout << "=== SISTEM MANAJEMEN NILAI MAHASISWA ===" << endl;
    cout << "\nMasukkan nilai mahasiswa (0-100):\n"
         << endl;

    for (int i = 0; i < MAHASISWA; i++)
    {
        cout << "Mahasiswa: " << namaMhs[i] << endl;
        for (int j = 0; j < MATAKULIAH; j++)
        {
            cout << "  " << namaMatkul[j] << ": ";
            cin >> nilai[i][j];

            // Validasi input
            while (nilai[i][j] < 0 || nilai[i][j] > 100)
            {
                cout << "  Nilai tidak valid! Masukkan lagi (0-100): ";
                cin >> nilai[i][j];
            }
        }
        cout << endl;
    }

    // Menampilkan tabel nilai
    cout << "\n=== TABEL NILAI MAHASISWA ===" << endl;
    cout << setw(12) << left << "Nama";
    for (int j = 0; j < MATAKULIAH; j++)
    {
        cout << setw(12) << left << namaMatkul[j];
    }
    cout << setw(10) << "Rata-rata" << endl;
    cout << string(70, '-') << endl;

    // Menampilkan nilai setiap mahasiswa dan rata-ratanya
    for (int i = 0; i < MAHASISWA; i++)
    {
        cout << setw(12) << left << namaMhs[i];
        double total = 0;

        for (int j = 0; j < MATAKULIAH; j++)
        {
            cout << setw(12) << left << fixed << setprecision(2) << nilai[i][j];
            total += nilai[i][j];
        }

        double rataRata = total / MATAKULIAH;
        cout << setw(10) << fixed << setprecision(2) << rataRata << endl;
    }

    // Menghitung rata-rata per mata kuliah
    cout << "\n=== RATA-RATA PER MATA KULIAH ===" << endl;
    for (int j = 0; j < MATAKULIAH; j++)
    {
        double total = 0;
        for (int i = 0; i < MAHASISWA; i++)
        {
            total += nilai[i][j];
        }
        double rataRata = total / MAHASISWA;
        cout << namaMatkul[j] << ": " << fixed << setprecision(2) << rataRata << endl;
    }

    // Mencari nilai tertinggi dan terendah
    cout << "\n=== NILAI TERTINGGI DAN TERENDAH ===" << endl;
    for (int j = 0; j < MATAKULIAH; j++)
    {
        double tertinggi = nilai[0][j];
        double terendah = nilai[0][j];
        string mhsTertinggi = namaMhs[0];
        string mhsTerendah = namaMhs[0];

        for (int i = 1; i < MAHASISWA; i++)
        {
            if (nilai[i][j] > tertinggi)
            {
                tertinggi = nilai[i][j];
                mhsTertinggi = namaMhs[i];
            }
            if (nilai[i][j] < terendah)
            {
                terendah = nilai[i][j];
                mhsTerendah = namaMhs[i];
            }
        }

        cout << namaMatkul[j] << ":" << endl;
        cout << "  Tertinggi: " << mhsTertinggi << " (" << tertinggi << ")" << endl;
        cout << "  Terendah: " << mhsTerendah << " (" << terendah << ")" << endl;
    }

    return 0;
}