#include "taskku.h"
#include <iostream>
using namespace std;

int main() {

    User user;

    user.username = "Fadhil";
    user.password = "2500018098";

    string username, password;

    cout << "===== LOGIN TASKKU =====\n";

    cout << "Username : ";
    cin >> username;

    cout << "Password : ";
    cin >> password;

    if (username != user.username || password != user.password) {

        cout << "Login gagal!\n";
        return 0;
    }

    cout << "\nLogin berhasil!\n";

    Taskku tugas;

    int pilih;

    do {

        cout << "\n===== MENU TASKKU =====\n";
        cout << "1. Tambah Tugas\n";
        cout << "2. Lihat Tugas Aktif\n";
        cout << "3. Tandai Tugas Selesai\n";
        cout << "4. Lihat Riwayat Tugas\n";
        cout << "5. Hapus Tugas\n";
        cout << "6. Simpan ke File\n";
        cout << "7. Keluar\n";
        cout << "Pilih Menu : ";
        cin >> pilih;

        switch (pilih) {

            case 1:
                tugas.tambahTugas();
                break;

            case 2:
                tugas.lihatTugasAktif();
                break;

            case 3:
                tugas.tandaiSelesai();
                break;

            case 4:
                tugas.lihatRiwayat();
                break;

            case 5:
                tugas.hapusTugas();
                break;

            case 6:
                tugas.simpanFile();
                break;

            case 7:
                cout << "Terima kasih telah menggunakan TASKKU\n";
                break;

            default:
                cout << "Menu tidak tersedia!\n";
        }

    } while (pilih != 7);

    return 0;
}