#include <iostream>
using namespace std;

class Mahasiswa { // membuat class Mahasiswa
public:
    Mahasiswa();// constructor
};

Mahasiswa::Mahasiswa() // implementasi constructor
{
    cout << "Constructor Mahasiswa dipanggil" << endl;
}

int main()
{
    Mahasiswa mhs; // membuat objek 
    return 0;
}