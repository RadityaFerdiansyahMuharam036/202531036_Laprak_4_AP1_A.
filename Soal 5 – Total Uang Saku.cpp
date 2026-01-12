#include <iostream>
using namespace std;

int main () {
	int n, total = 0, uang;
	
	cout << "Uang Saku" << endl;
	cout << "Masukkan jumlah hari: ";
	cin >> n;
	
	for (int i = 1; i <= n; i++) {
		cout << "Uang saku hari ke-" << i << ": ";
		cin >> uang;
		total += uang;
	}
	
	cout << "\nTotal: " << total << endl;
	
	return 0;
}
