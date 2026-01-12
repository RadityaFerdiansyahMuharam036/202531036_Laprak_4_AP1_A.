#include <iostream>
using namespace std;

void tampilkanFibonacciNSuku(int n) {
    if (n <= 0) {
        cout << "Input tidak valid!" << endl;
        return;
    }

    int a = 0, b = 1;
    cout << "Hasil (" << n << " suku):" << endl;
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
    cout << endl;
}

void tampilkanFibonacciSampaiMaksimum(int m) {
    if (m < 0) {
        cout << "Input tidak valid!" << endl;
        return;
    }

    int a = 0, b = 1;
    cout << "Hasil (<= " << m << "):" << endl;
    while (a <= m) {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
    cout << endl;
}

int main() {
    int pilihan;

    do {
        cout << "=== FIBONACCI GENERATOR ===" << endl;
        cout << "1) n suku" << endl;
        cout << "2) sampai <= m" << endl;
        cout << "3) exit" << endl;
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            int n;
            cout << "Masukkan n: ";
            cin >> n;
            tampilkanFibonacciNSuku(n);
        } else if (pilihan == 2) {
            int m;
            cout << "Masukkan m: ";
            cin >> m;
            tampilkanFibonacciSampaiMaksimum(m);
        } else if (pilihan == 3) {
            cout << "Keluar dari program." << endl;
        } else {
            cout << "Pilihan tidak valid!" << endl;
        }

        cout << endl;
    } while (pilihan != 3);

    return 0;
}
