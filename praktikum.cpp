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
}