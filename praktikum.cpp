#include <iostream>
#include <string>

using namespace std;

class kendaraan {
private:
    int id;
    string nama;

public:
    Kendaraan() {
        id = 0;
        nama = "Belum terdaftar";
        cout << "Default Constructor dipanggil." << endl;
    }

    Kendaraan(int pId) {
        id = pId;
        nama = "Nama belum diisi";
        cout << "Constructor (ID) dipanggil." << endl;
    }

    Kendaraan(string pNama) {
        id = 0; // Default ID
        nama = pNama;
        cout << "Constructor (Nama) dipanggil." << endl;
    }

    Kendaraan(int pId, string pNama) {
        id = pId;
        nama = pNama;
        cout << "Constructor Lengkap dipanggil." << endl;
    }

    void tampilkanInfo() {
        cout << "ID Kendaraan: " << id << " | Nama Kendaraan: " << nama << endl;
        cout << "----------------------------------------------------" << endl;
    }
}

int main() {
    cout << "--- Program Pengelolaan Data Kendaraan ---" << endl << endl;

    Kendaraan mobil1;                             
    Kendaraan mobil2(101);                        
    Kendaraan mobil3("Motor Honda");              
    Kendaraan mobil4(202, "Mobil Toyota");        

    cout << endl << "--- Hasil Informasi Kendaraan ---" << endl;
    mobil1.tampilkanInfo();
    mobil2.tampilkanInfo();
    mobil3.tampilkanInfo();
    mobil4.tampilkanInfo();

    return 0;
}