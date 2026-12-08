#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    // nilai[0] = Tugas, nilai[1] = UTS, nilai[2] = UAS
    float nilai[3];
    // murni[0] = Murni Tugas (30%), murni[1] = Murni UTS (30%), murni[2] = Murni UAS (40%)
    float murni[3];
    float nilaiAkhir;
    char grade;

    cout << "Masukkan Nama Mahasiswa : ";
    getline(cin, nama);
    cout << "Masukkan Nilai Tugas    : ";
    cin >> nilai[0];
    cout << "Masukkan Nilai UTS      : ";
    cin >> nilai[1];
    cout << "Masukkan Nilai UAS      : ";
    cin >> nilai[2];

    murni[0] = nilai[0] * 0.30f;
    murni[1] = nilai[1] * 0.30f;
    murni[2] = nilai[2] * 0.40f;
    nilaiAkhir = murni[0] + murni[1] + murni[2];

    if (nilaiAkhir >= 80) {
        grade = 'A';
    } else if (nilaiAkhir >= 70) {
        grade = 'B';
    } else if (nilaiAkhir >= 59) {
        grade = 'C';
    } else if (nilaiAkhir >= 50) {
        grade = 'D';
    } else {
        grade = 'E';
    }

    cout << "\n=== Hasil Perhitungan Nilai Akhir ===\n";
    cout << "Nama Mahasiswa   : " << nama << endl;
    cout << "Nilai Murni Tugas: " << murni[0] << endl;
    cout << "Nilai Murni UTS  : " << murni[1] << endl;
    cout << "Nilai Murni UAS  : " << murni[2] << endl;
    cout << "Nilai Akhir      : " << nilaiAkhir << endl;
    cout << "Grade            : " << grade << endl;

    return 0;
}