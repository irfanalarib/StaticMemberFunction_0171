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
}