// Contoh Stack menggunakan Array
#include <iostream>
#include <string.h>
using namespace std;

// Deklarasi struktur data nilai MK
typedef struct {
    string npm;
    string nama_mhs;
    double nilai;
} NilaiMK;

// Deklarasi stack menggunakan array
typedef struct {
    int top;
    NilaiMK Dat [10];
} stack;

// Fungsi membuat stack kosong
void buatSTkosong (stack *S) {
    (*S).top = -1;
}

// Fungsi mengecek apakah stack kosong
bool isKosong (stack S) {
    if (S.top == -1) return true;
    else return false;
}

// Fungsi mengecek apakah stack penuh
bool isPenuh (stack S) {
    if (S.top == 9) return true;
    else return false;
}

// Fungsi memasukkan elemen ke dalam stack (Push)
void push (string npm, string nama_mhs, double nilai, stack *S) {
    if (isPenuh (*S)) {
        cout << "Stack Penuh" << endl;
    } else {
        (*S).top = (*S).top + 1;
        (*S).Dat[(*S).top].npm = npm;
        (*S).Dat[(*S).top].nama_mhs = nama_mhs;
        (*S).Dat[(*S).top].nilai = nilai;
    }
}

// Fungsi mengeluarkan elemen dari stack (Pop)
void Pop (stack *S) {
    if (isKosong(*S)) {
        cout << "Stack Kosong, tidak ada yang bisa dihapus" << endl;
    } else {
        (*S).top = (*S).top - 1;
    }
}

// Fungsi menampilkan isi stack
void CetakStack (stack S) {
    if (S.top != -1) {
        cout << "   MENAMPILKAN STACK" << endl;
        for (int i = S.top; i >= 0; i--) {
            cout << "~~~~~~~~~~~~~~~~~~~~" << endl;
            cout << "Elemen ke : " << i << endl;
            cout << "Nomor Pokok Mahasiswa : " << S.Dat[i].npm << endl;
            cout << "Nama Mahasiswa : " << S.Dat[i].nama_mhs << endl;
            cout << "Nilai Mahasiswa : " << S.Dat[i].nilai << endl;
        }
    } else {
        cout << "Stack Kosong" << endl;
    }
}

int main() {
    stack S;
    buatSTkosong(&S);
    
    CetakStack (S); // Menampilkan kondisi awal (kosong)
    cout << endl;

    push("4523210666", "Budi", 88.75, &S);
    push("4523210777", "Susi", 78.85, &S);
    push("4523210868", "Sari", 98.65, &S);
    push("4523210999", "Bimo", 68.55, &S);

    CetakStack(S);
    cout << "=============" << endl;

    Pop (&S);
    CetakStack (S);
    cout << endl;

    Pop (&S);
    CetakStack (S);
    cout << "============" << endl;

    return 0;
}