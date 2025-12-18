#include <iostream>
#include <string>
#include <cstdio>

using namespace std;
int main() {

    int pilihan;
    const int MAX = 100;

    string namaPenghutang[MAX];
    int nominalHutang[MAX];
    int jumlahPenghutang = 0;

    while (true) {   
        system("cls");

        cout << "==============================================\n";
        cout << "                ANGKRINGAN NYEJUK             \n";
        cout << "==============================================\n";
        cout << "[1] Catat Hutang\n";
        cout << "[2] Laporan Hutang\n";
        cout << "----------------------------------------------\n";
        cout << "Pilih Menu: ";
        cin >> pilihan;
        cout << "----------------------------------------------\n";

        switch (pilihan) {
        case 1: {
            cout << "==============================================\n";
            cout << "                 CATAT HUTANG                 \n";
            cout << "==============================================\n";

            if (jumlahPenghutang >= MAX) {
                cout << "Data hutang penuh!\n";
                system("pause");
                break;
            }

            cout << "Nama penghutang: ";
            cin >> namaPenghutang[jumlahPenghutang];
            cout << "Nominal hutang (Rp): ";
            cin >> nominalHutang[jumlahPenghutang];

            if (nominalHutang[jumlahPenghutang] > 0) {
                jumlahPenghutang++;
                cout << "\n==============================\n";
                cout << "Hutang berhasil dicatat !!\n";
                cout << "==============================\n";
            }
            else {
                cout << "\n==============================\n";
                cout << "Nominal Tidak Valid!!\n";
                cout << "==============================\n";
            }
            system("pause");
            break;
        }

        case 2: {
            cout << "==============================================\n";
            cout << "                   LAPORAN                    \n";
            cout << "==============================================\n";

            cout << "Total Hutang    : " << jumlahPenghutang << " orang\n";

            if (jumlahPenghutang == 0) {
                cout << "\n----------------------------------------------\n";
                cout << "Tidak ada yang hutang.\n";
            }
            else {
                cout << "\n----------------------------------------------\n";
                cout << "No  Nama Penghutang         Nominal (Rp)\n";
                cout << "----------------------------------------------\n";

                for (int i = 0; i < jumlahPenghutang; i++) {
                    printf("%-3d %-20s Rp %-10d\n",
                        i + 1,
                        namaPenghutang[i].c_str(),
                        nominalHutang[i]
                    );
                }
            }

            int totalHutang = 0;
            for (int i = 0; i < jumlahPenghutang; i++) {
                totalHutang += nominalHutang[i];
            }

            cout << "----------------------------------------------\n";
            cout << "\nTotal Hutang : Rp " << totalHutang << endl;

            if (totalHutang > 50000) {
                cout << "NOTE: Hutang Melampaui Batas!\n";
            }

            system("pause");
            break;
        }

        default:
            cout << "Menu tidak valid!\n";
            system("pause");
            break;
        }
    }

    return 0;
}
