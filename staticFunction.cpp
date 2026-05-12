#inlude <iostream>
#include <string>
using namespace std;

class Mahasiswa { // membuat class Mahasiswa

private:
    static int nim;

public:
    int id;
    string nama;

    void setID();
    void printAll();

    //pembuatan static function
    static void setNim(int pnim) {
        nim = pnim;
    };

    static int getNim() {
        return nim;
    }

    Mahasiswa(string pnama) :nama(pnama)
    {
        setID();
    };
}

int Mahasiswa::nim = 0;

//pendefinisian prosedure - prosedure diluar kelas
void Mahasiswa::setID()
{
    id = ++nim;
}

void Mahasiswa::printAll()
{
    cout << "ID : " << id << endl;
    cout << "Nama : " << nama << endl;
    cout << endl;
}

int main(){
    //pembuatan objek dan memberi nilai
    Mahasiswa mhs1("Lia kurnia");
    Mahasiswa mhs2("Asroni");
    //memberi nilai pada setiap setNim() untuk mengubah nilai nim
    Mahasiswa::setNim(100);
    Mahasiswa mhs3("Andi Kurnia");
    Mahasiswa mhs4("Joko Purbo");

    //memanggil fungsi printAll() untuk menampilkan data mahasiswa
    mhs1.printAll();
    mhs2.printAll();
    mhs3.printAll();
    mhs4.printAll();

    //menampilkan nim terakhir yang diproses
    cout << "Akses diluar objek : " << Mahasiswa::getNim() << endl;
    system("pause");

    return 0;
}