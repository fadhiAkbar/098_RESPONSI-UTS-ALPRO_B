#ifndef TASKKU_H
#define TASKKU_H

#include <iostream>
#include <fstream>

using namespace std;

class User {
public:
    string username;
    string password;
};

class Task {
public:
    string namaTugas;
    string mataKuliah;
    string deadline;
    bool selesai;
};

class Taskku {
private:
    Task daftarTugas[100];
    int jumlahTugas = 0;

public:
    void tambahTugas();
    void lihatTugasAktif();
    void tandaiSelesai();
    void lihatRiwayat();
    void hapusTugas();
    void simpanFile();
};

#endif
