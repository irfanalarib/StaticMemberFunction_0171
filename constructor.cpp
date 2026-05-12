#include <iostream>
using namespace std;

class mahasiswa { // membuat class Mahasiswa
public:
    mahasiswa();// constructor
};

mahasiswa::mahasiswa() // implementasi constructor
{
    cout << "Constructor Mahasiswa dipanggil" << endl;
}

int main()
{
    mahasiswa mhs; // membuat objek 
    return 0;
}