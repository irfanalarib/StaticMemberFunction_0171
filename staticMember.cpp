#include <>iostream>
using namespace std;

class Mahasiswa { // membuat class Mahasiswa

public:
    static int nim; // membuat static member variabel nim
    int id; // membuat member variabel id
    string nama; // membuat member variabel nama

    //deklarasi fungsi setID() dan printAll()
    void setID();
    void printAll();

    //pembuatan constructor mahasiswa dengan parameter pnama
    Mahasiswa(string pnama) :nama(pnama)
    {
        setID(); // memanggil fungsi setID() untuk mengisi nilai id
    }
}

//memberi values ke variable nim dari class mahasiswa
int Mahasiswa::nim = 10;

//mengimplementasikan prosedure - prosedure diluar kelas
void Mahasiswa::setID()
{
    id = nim;
    nim++; 
};

void Mahasiswa::printAll()
{
    cout << "ID : " << id << endl;
    cout << "Nama : " << nama << endl;
    cout << endl;
};

int main(){
    //membuat objek dan memberi nilai
    Mahasiswa mhs1("Lia kurnia");
    Mahasiswa mhs2("Asroni");
    Mahasiswa mhs3("Andi Kurnia");
    Mahasiswa mhs4("Joko Purbo");

    //memanggil fungsi printAll() untuk menampilkan data mahasiswa
    mhs1.printAll();    
    mhs2.printAll();
    mhs3.printAll();
    mhs4.printAll();

    return 0;
}
