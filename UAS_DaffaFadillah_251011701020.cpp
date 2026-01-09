#include <iostream>
#include <string>

using namespace std;


struct Pegawai {
    string nama;
    int jamKerja;
    int honorLembur;
    int totalGaji;
    int honorHarian = 25000; 
};


class ProsesGaji {
public:
    
    void hitung(Pegawai *p) {
        if (p->jamKerja > 8) {
            int sisaJam = p->jamKerja - 8;
            p->honorLembur = sisaJam * 1500; 
        } else {
            p->honorLembur = 0;
        }
        p->totalGaji = p->honorHarian + p->honorLembur;
    }
};

int main() {
    int pilihan;
    int jml = 0;
    Pegawai *data = nullptr; 
    ProsesGaji pg;

    
    do {
        cout << "=== MENU GAJI KARYAWAN PT. KARYA KARSA CREATIVE ===" << endl;
        cout << "1. Masukkan Data Karyawan" << endl;
        cout << "2. Lihat Tabel Laporan Gaji" << endl;
        cout << "3. Selesai" << endl; 
        cout << "Pilih menu (1-3): ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "Jumlah Karyawan: ";
            cin >> jml;

            
            data = new Pegawai[jml];

            
            for (int i = 0; i < jml; i++) {
                cout << "\nKaryawan ke-" << i + 1 << endl;
                cout << "Nama: ";
                cin >> data[i].nama;

                int inputJam;
                while (true) {
                    cout << "Total Jam Kerja: ";
                    cin >> inputJam;
                    if (inputJam >= 0) {
                        data[i].jamKerja = inputJam;
                        break; 
                    } else {
                        cout << "Jam tidak boleh minus!" << endl;
                    }
                }

                pg.hitung(&data[i]);
            }
            cout << "\nData Berhasil Disimpan!\n" << endl;
        } 
        else if (pilihan == 2) {
            if (jml == 0) {
                cout << "\nData masih kosong!\n" << endl;
            } else {
                
                cout << "\nPT. Karya Karsa Creative" << endl; 
                cout << "Tanggal: 10 Januari 2026" << endl; 
                cout << "==========================================================" << endl;
                cout << "No.\tNama\tHonor\tJam\tLembur\tTotal" << endl; 
                cout << "==========================================================" << endl;

                int totalSemua = 0;
                for (int i = 0; i < jml; i++) {
                    cout << (i + 1) << "\t" 
                         << data[i].nama << "\t" 
                         << data[i].honorHarian << "\t" 
                         << data[i].jamKerja << "\t" 
                         << data[i].honorLembur << "\t" 
                         << data[i].totalGaji << endl;
                    
                    totalSemua += data[i].totalGaji;
                }
                cout << "==========================================================" << endl;
                cout << "Total Honor Karyawan Sebesar Rp " << totalSemua << endl << endl; // 
            }
        }
        else if (pilihan == 3) {
            cout << "\nTerima kasih." << endl;
        }
        else {
            cout << "\nPilihan tidak ada!\n" << endl;
        }

    } while (pilihan != 3); 

    delete[] data;

    return 0;
}