#include "taskku.h"
#include <iostream>
using namespace std;

void Taskku::lihatRiwayat() {

    cout << "\n=== Riwayat Tugas Selesai ===\n";

    bool ada = false;

    for (int i = 0; i < jumlahTugas; i++) {

        if (daftarTugas[i].selesai == true) {

            ada = true;

            cout << "\nNama Tugas   : "
                 << daftarTugas[i].namaTugas << endl;

            cout << "Mata Kuliah  : "
                 << daftarTugas[i].mataKuliah << endl;

            cout << "Deadline     : "
                 << daftarTugas[i].deadline << endl;

            cout << "Status       : Selesai\n";
        }
    }

    if (!ada) {
        cout << "Belum ada tugas selesai.\n";
    }
}

void Taskku::hapusTugas() {

    lihatTugasAktif();

    int index;

    cout << "\nMasukkan index tugas yang ingin dihapus : ";
    cin >> index;

    if (index >= 0 && index < jumlahTugas) {

        for (int i = index; i < jumlahTugas - 1; i++) {

            daftarTugas[i] = daftarTugas[i + 1];
        }

        jumlahTugas--;

        cout << "Tugas berhasil dihapus!\n";

    } else {

        cout << "Index tidak valid!\n";
    }
}

void Taskku::simpanFile() {

    ofstream file("arsip_tugas.txt");

    if (file.is_open()) {

        file << "===== DATA TUGAS =====\n";

        for (int i = 0; i < jumlahTugas; i++) {

            file << "\nNama Tugas  : "
                 << daftarTugas[i].namaTugas << endl;

            file << "Mata Kuliah : "
                 << daftarTugas[i].mataKuliah << endl;

            file << "Deadline    : "
                 << daftarTugas[i].deadline << endl;

            if (daftarTugas[i].selesai == true) {

                file << "Status      : Selesai\n";

            } else {

                file << "Status      : Belum Selesai\n";
            }
        }

        file.close();

        cout << "Data berhasil disimpan ke file arsip_tugas.txt\n";

    } else {

        cout << "File gagal dibuat!\n";
    }
}

void Taskku::tambahTugas() {

    cin.ignore();

    cout << "\n=== Tambah Tugas ===\n";

    cout << "Nama Tugas   : ";
    getline(cin, daftarTugas[jumlahTugas].namaTugas);

    cout << "Mata Kuliah  : ";
    getline(cin, daftarTugas[jumlahTugas].mataKuliah);

    cout << "Deadline     : ";
    getline(cin, daftarTugas[jumlahTugas].deadline);

    daftarTugas[jumlahTugas].selesai = false;

    jumlahTugas++;

    cout << "Tugas berhasil ditambahkan!\n";
}

void Taskku::lihatTugasAktif() {

    cout << "\n=== Daftar Tugas Aktif ===\n";

    bool ada = false;

    for (int i = 0; i < jumlahTugas; i++) {

        if (daftarTugas[i].selesai == false) {

            ada = true;

            cout << "\nIndex        : " << i << endl;
            cout << "Nama Tugas   : " << daftarTugas[i].namaTugas << endl;
            cout << "Mata Kuliah  : " << daftarTugas[i].mataKuliah << endl;
            cout << "Deadline     : " << daftarTugas[i].deadline << endl;
            cout << "Status       : Belum Selesai\n";
        }
    }

    if (!ada) {
        cout << "Tidak ada tugas aktif.\n";
    }
}

void Taskku::tandaiSelesai() {

    lihatTugasAktif();

    int index;

    cout << "\nMasukkan index tugas yang selesai : ";
    cin >> index;

    if (index >= 0 && index < jumlahTugas) {

        daftarTugas[index].selesai = true;

        cout << "Tugas berhasil ditandai selesai!\n";

    } else {

        cout << "Index tidak valid!\n";
    }
}