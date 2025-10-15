#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    string gender;
    float nilai;
    Mahasiswa* next;
};

Mahasiswa* head = nullptr;
Mahasiswa* tail = nullptr;


Mahasiswa* buatSimpul(string nama, string nim, string gender, float nilai) {
    Mahasiswa* baru = new Mahasiswa;
    baru->nama = nama;
    baru->nim = nim;
    baru->gender = gender;
    baru->nilai = nilai;
    baru->next = nullptr;
    return baru;
}


void insertData() {
    string nama, nim, gender;
    float nilai;
    cout << "\n=== INSERT DATA MAHASISWA ===\n";
    cout << "Masukkan Nama   : ";
    cin.ignore(); 
    getline(cin, nama);
    cout << "Masukkan NIM    : ";
    getline(cin, nim);
    cout << "Masukkan Gender : ";
    getline(cin, gender);
    cout << "Masukkan Nilai  : ";
    cin >> nilai;

    Mahasiswa* baru = buatSimpul(nama, nim, gender, nilai);

    if (head == nullptr) { 
        head = tail = baru;
    } else {
        tail->next = baru;
        tail = baru;
    }

    cout << "\nData berhasil ditambahkan!\n";
    system("pause");
}

void hapusData() {
    cout << "\n=== HAPUS DATA TERAKHIR ===\n";
    if (head == nullptr) {
        cout << "Linked list kosong!\n";
    } else if (head == tail) { 
        delete head;
        head = tail = nullptr;
        cout << "Data terakhir berhasil dihapus.\n";
    } else {
        Mahasiswa* hapus = tail;
        Mahasiswa* bantu = head;
        while (bantu->next != tail) {
            bantu = bantu->next;
        }
        tail = bantu;
        tail->next = nullptr;
        delete hapus;
        cout << "Data terakhir berhasil dihapus.\n";
    }
    system("pause");
}
void cetakData() {
    cout << "\n=== CETAK DATA MAHASISWA ===\n";
    if (head == nullptr) {
        cout << "Linked list kosong!\n";
    } else {
        Mahasiswa* bantu = head;
        int i = 1;
        while (bantu != nullptr) {
            cout << "Data ke-" << i++ << endl;
            cout << "Nama   : " << bantu->nama << endl;
            cout << "NIM    : " << bantu->nim << endl;
            cout << "Gender : " << bantu->gender << endl;
            cout << "Nilai  : " << bantu->nilai << endl;
            cout << "---------------------------\n";
            bantu = bantu->next;
        }
    }
    system("pause");
}

int main() {
    int pilihan;
    do {
        system("cls");
        cout << "Linear Singly Linked List\n";
        cout << "==========================\n";
        cout << "Palaguna, 241011400443, TUGAS E-LEARNING PERT-9\n";
        cout << "==========================\n";
        cout << "1. INSERT DATA\n";
        cout << "2. HAPUS DATA\n";
        cout << "3. CETAK DATA\n";
        cout << "4. EXIT\n";
        cout << "Pilihan (1-4) : ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                insertData();
                break;
            case 2:
                hapusData();
                break;
            case 3:
                cetakData();
                break;
            case 4:
                cout << "\nKeluar dari program...\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
                system("pause");
        }
    } while (pilihan != 4);

    return 0;
}
