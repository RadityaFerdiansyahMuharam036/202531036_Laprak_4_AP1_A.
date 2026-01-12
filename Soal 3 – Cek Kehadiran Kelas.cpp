#include <iostream>
#include <iomanip>
using namespace std;

int main () {
	int n, hadir = 0, tidakHadir = 0, status;
	
	cout << "Kehadiran Kelas" << endl;
	cout << "Masukkan jumlah mahasiswa: ";
	cin >> n;
	
	for (int i = 1; i <= n; i++) {
		cout << "Mahasiswa " << i << " (1=hadir, 0=tidak): ";
		cin >> status;
		
		if (status == 1) {
			hadir++;
		} else if (status == 0) {
			tidakHadir++;
		} else {
			cout << "Input tidak valid. Masukkan hanya 1 atau 0." << endl;
			i--; // ulangi input mahasiswa yang sama
		}
}

double persentase = (static_cast<double>(hadir) / n) * 100;

cout << "\nHadir: " << hadir << endl;
cout << "Tidak hadir: " << tidakHadir << endl;
cout << "Persentase hadir: " << fixed <<setprecision(2) << persentase << "%" << endl;

return 0;
}
