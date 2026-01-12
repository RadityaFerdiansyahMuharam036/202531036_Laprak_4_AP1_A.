#include <iostream>
using namespace std;

int main () {
	const int kodeRahasia = 7;
	int tebakan;
	bool menang = false;
	
	cout << "Pintu Dungeon\n";
	
	for (int i = 1; i <= 3; i++) {
		cout << "Percobaan " << i << "/3 - Tebak: ";
		cin >> tebakan;
		
		if (tebakan == kodeRahasia) {
			cout << "Benar!\n";
			menang = true;
			break;
		} else {
			cout << "Salah!\n";
		}
}

if (!menang) {
	cout << "Kalah! Angka = " << kodeRahasia << endl;
}

return 0;
}
