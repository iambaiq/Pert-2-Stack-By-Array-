#include <iostream>
#include <string>
using namespace std;

class Mahasiswa {
public:
    string iNama;
    float iNilaiTugas;
    float iNilaiUTS;
    float iNilaiUAS;
};

int main() {
    Mahasiswa iMhs;
    float iRataRata;

    cout << "---Program Hitung Rata-rata Nilai Mahasiswa---" << endl;
    cout << "Masukkan Nama Mahasiswa : "; cin >> iMhs.iNama;
    cout << "Masukkan Nilai Tugas    : "; cin >> iMhs.iNilaiTugas;
    cout << "Masukkan Nilai UTS      : "; cin >> iMhs.iNilaiUTS;
    cout << "Masukkan Nilai UAS      : "; cin >> iMhs.iNilaiUAS;
	
    iRataRata = (iMhs.iNilaiTugas + iMhs.iNilaiUTS + iMhs.iNilaiUAS) / 3;

    cout << endl;
    cout << "---Data Nilai Mahasiswa---" << endl;
    cout << "Nama      : " << iMhs.iNama << endl;
    cout << "Rata-rata : " << iRataRata << endl;

cin.get();
}