#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// 🔹 Struktur data mahasiswa
struct studentType {
    string firstName;
    string lastName;
    int testScore;
    char grade;
};

// 🔸 (a) Fungsi untuk membaca data mahasiswa
void inputData(studentType s[], int size) {
    cout << "Masukkan data 20 mahasiswa (nama depan, nama belakang, nilai):\n";
    for (int i = 0; i < size; i++) {
        cout << "Mahasiswa ke-" << i + 1 << ": ";
        cin >> s[i].firstName >> s[i].lastName >> s[i].testScore;
    }
}

// 🔸 (b) Fungsi untuk memberi grade berdasarkan nilai
void assignGrade(studentType s[], int size) {
    for (int i = 0; i < size; i++) {
        int n = s[i].testScore;
        if (n >= 90) s[i].grade = 'A';
        else if (n >= 80) s[i].grade = 'B';
        else if (n >= 70) s[i].grade = 'C';
        else if (n >= 60) s[i].grade = 'D';
        else s[i].grade = 'F';
    }
}

// 🔸 (c) Fungsi untuk mencari nilai tertinggi
int highestScore(studentType s[], int size) {
    int high = s[0].testScore;
    for (int i = 1; i < size; i++)
        if (s[i].testScore > high)
            high = s[i].testScore;
    return high;
}

// 🔸 (d) Fungsi untuk menampilkan mahasiswa dengan nilai tertinggi
void printTopStudents(studentType s[], int size, int high) {
    cout << "\nMahasiswa dengan nilai tertinggi (" << high << "):\n";
    for (int i = 0; i < size; i++)
        if (s[i].testScore == high)
            cout << s[i].lastName << ", " << s[i].firstName << endl;
}

// 🔸 Fungsi tambahan: menampilkan seluruh daftar mahasiswa
void displayAll(studentType s[], int size) {
    cout << "\nDaftar Nilai Mahasiswa:\n";
    cout << left << setw(25) << "Nama"
         << setw(10) << "Nilai"
         << "Grade\n";
    cout << "----------------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << left << setw(25)
             << (s[i].lastName + ", " + s[i].firstName)
             << setw(10) << s[i].testScore
             << s[i].grade << endl;
    }
}

int main() {
    const int size = 20;
    studentType students[size];

    // 🔹 Memanggil fungsi-fungsi utama sesuai permintaan soal
    inputData(students, size);
    assignGrade(students, size);
    int high = highestScore(students, size);
    displayAll(students, size);
    printTopStudents(students, size, high);

    return 0;
}
