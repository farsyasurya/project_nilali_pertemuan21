
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
using namespace std;

struct Mahasiswa {
    long long nim;
    string nama;
    int hadir;
    float tugas, uts, uas;
    float nilaiAkhir;
    char grade;
    string status;
};

int main() {
    string mataKuliah;
    int sks;

    vector<Mahasiswa> mahasiswa;

    cout << "========================================\n";
    cout << "       PROGRAM PENILAIAN MAHASISWA\n";
    cout << "========================================\n";

    cout << "Nama Mata Kuliah : ";
    getline(cin, mataKuliah);

    cout << "SKS              : ";
    cin >> sks;

    int no = 1;

    // INPUT DATA MAHASISWA
    while (true) {
        Mahasiswa m;

        cout << "\n--- Data Mahasiswa ke-" << no << " ---\n";

        cout << "Masukkan NIM (-1 untuk selesai): ";
        cin >> m.nim;

        if (m.nim < 0) {
            break;
        }

        cin.ignore();

        cout << "Masukkan Nama          : ";
        getline(cin, m.nama);

        cout << "Masukkan Jumlah Hadir (0-14): ";
        cin >> m.hadir;

        cout << "Masukkan Nilai Tugas (0-100): ";
        cin >> m.tugas;

        cout << "Masukkan Nilai UTS (0-100): ";
        cin >> m.uts;

        cout << "Masukkan Nilai UAS (0-100): ";
        cin >> m.uas;

        // Menghitung nilai akhir
        float nilaiKehadiran = (m.hadir / 14.0) * 10;

        m.nilaiAkhir = nilaiKehadiran
                     + (m.tugas * 0.20)
                     + (m.uts * 0.30)
                     + (m.uas * 0.40);

        // Menentukan grade
        if (m.hadir == 0 || m.tugas == 0 ||
            m.uts == 0 || m.uas == 0) {
            m.grade = 'E';
        }
        else if (m.nilaiAkhir >= 80) {
            m.grade = 'A';
        }
        else if (m.nilaiAkhir >= 70) {
            m.grade = 'B';
        }
        else if (m.nilaiAkhir >= 60) {
            m.grade = 'C';
        }
        else if (m.nilaiAkhir >= 50) {
            m.grade = 'D';
        }
        else {
            m.grade = 'E';
        }

        // Menentukan status
        if (m.nilaiAkhir >= 60 && m.grade != 'E') {
            m.status = "Lulus";
        }
        else {
            m.status = "Tidak Lulus";
        }

        mahasiswa.push_back(m);

        no++;
    }

    // MENAMPILKAN REKAPITULASI
    cout << "\n";
    cout << "============================================================\n";
    cout << "                  REKAPITULASI NILAI MAHASISWA\n";
    cout << "============================================================\n";

    cout << "Mata Kuliah : " << mataKuliah << endl;
    cout << "SKS         : " << sks << endl;

    cout << "------------------------------------------------------------\n";

    cout << left
         << setw(5)  << "No"
         << setw(12) << "NIM"
         << setw(18) << "Nama"
         << setw(9)  << "Tugas"
         << setw(9)  << "UTS"
         << setw(9)  << "UAS"
         << setw(10) << "Akhir"
         << setw(8)  << "Grade"
         << "Status" << endl;

    cout << "------------------------------------------------------------\n";

    float totalNilai = 0;

    cout << fixed << setprecision(2);

    for (int i = 0; i < mahasiswa.size(); i++) {
        cout << left
             << setw(5)  << i + 1
             << setw(12) << mahasiswa[i].nim
             << setw(18) << mahasiswa[i].nama
             << setw(9)  << mahasiswa[i].tugas
             << setw(9)  << mahasiswa[i].uts
             << setw(9)  << mahasiswa[i].uas
             << setw(10) << mahasiswa[i].nilaiAkhir
             << setw(8)  << mahasiswa[i].grade
             << mahasiswa[i].status << endl;

        totalNilai += mahasiswa[i].nilaiAkhir;
    }

    cout << "------------------------------------------------------------\n";

    // Menghitung rata-rata
    if (mahasiswa.size() > 0) {
        float rataRata = totalNilai / mahasiswa.size();

        cout << "\nRata-rata Nilai Akhir Seluruh Mahasiswa : "
             << rataRata << endl;
    }
    else {
        cout << "\nBelum ada data mahasiswa.\n";
    }

    cout << "============================================================\n";

    cout << "\nProgram Penilaian Selesai.\n";

    return 0;
}
