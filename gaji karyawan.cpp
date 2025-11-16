#include <iostream>
#include <conio.h>

using namespace std;

int main() {
	
	system("color 9F");
	
    char golongan;
    int gaji_pokok, gaji_lembur, jam_lembur, jumlah_penghasilan;
	
	
    // Input golongan
    cout << "Masukkan golongan karyawan (A/B/C): ";
    cin >> golongan;
	// Input jam lembur
    cout << "Masukkan jam lembur: ";
    cin >> jam_lembur;
    
	
    // golongan
    switch (golongan) {
        case 'A':
            gaji_pokok = 5000000;
            break;
        case 'B':
            gaji_pokok = 6500000;
            break;
        case 'C':
            gaji_pokok = 9500000;
            break;
        default:
            cout << "Golongan salah\n";
            return 0;
    }
    
	
     // gaji lembur
		    if (jam_lembur == 1)
		        gaji_lembur = 0.3 * gaji_pokok;
		    else if (jam_lembur == 2)
		        gaji_lembur = 0.32 * gaji_pokok;
		    else if (jam_lembur == 3)
		        gaji_lembur = 0.34 * gaji_pokok;
		    else if (jam_lembur == 4)
		        gaji_lembur = 0.36 * gaji_pokok;
		    else if (jam_lembur >= 5)
		        gaji_lembur = 0.38 * gaji_pokok;
		    else {
		        cout << "Jam lembur salah\n";
				return 0;
		    }

    // jumlah penghasilan
    jumlah_penghasilan = gaji_pokok + gaji_lembur;


    cout << "Jumlah penghasilan: Rp " << jumlah_penghasilan << endl;

    return 0;
}