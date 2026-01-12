#include <iostream>
using namespace std;

int main () {
	int harga, jumlahBarang = 0, total = 0;
	float diskon = 0, totalBayar = 0;
	
	cout << "Belanja Minimarket\n";
	cout << "Masukkan harga barang (0 untuk selesai):\n";
	
	while (true) {
		cout << "Harga: ";
		cin >> harga;
		
		if (harga == 0)
		    break;
		    
		total += harga;
		jumlahBarang++;
	}
	
	if (total >= 100000) {
		diskon = total * 0.10;
	}
	
	totalBayar = total - diskon;
	
	cout << "\nJumlah barang: " << jumlahBarang << endl;
	cout << "Total sebelum diskon: " << total << endl;
	cout << "Diskon: " << diskon << endl;
	cout << "Total bayar: " << totalBayar << endl;
	
	return 0;
}
