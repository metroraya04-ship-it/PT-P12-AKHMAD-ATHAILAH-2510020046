
#include <iostream>
#include <string>
using namespace std;
int pangkat(int basis, int n) {
    if (n == 0) {
        return 1;
    }

    return basis * pangkat(basis, n - 1);
}
bool palindrom(const string& s, int kiri, int kanan) {
    if (kiri >= kanan) {
        return true;
    }

    if (s[kiri] != s[kanan]) {
        return false;
    }

    return palindrom(s, kiri + 1, kanan - 1);
}
void hanoi(int n, char dari, char bantu,
           char ke, int& langkah) {
    if (n == 0) {
        return;
    }

    hanoi(n - 1, dari, ke, bantu, langkah);

    langkah++;
    cout << "Langkah " << langkah
         << ": pindahkan cakram " << n
         << " dari " << dari << " ke " << ke << endl;

    hanoi(n - 1, bantu, dari, ke, langkah);
}
int cariBiner(const int a[], int kiri,
              int kanan, int dicari) {
    if (kiri > kanan) {
        return -1;
    }

    int tengah = (kiri + kanan) / 2;

    if (a[tengah] == dicari) {
        return tengah;
    }

    if (dicari < a[tengah]) {
        return cariBiner(a, kiri, tengah - 1, dicari);
    }

    return cariBiner(a, tengah + 1, kanan, dicari);
}

int main() {
    cout << "2^9 = " << pangkat(2, 9) << endl;
    cout << "5^0 = " << pangkat(5, 0) << endl;


    string kata1 = "katak";
    string kata2 = "kasur";
    string kata3 = "a";

    cout << kata1 << " : "
         << (palindrom(kata1, 0, kata1.length() - 1)
             ? "Palindrom" : "Bukan Palindrom") << endl;

    cout << kata2 << " : "
         << (palindrom(kata2, 0, kata2.length() - 1)
             ? "Palindrom" : "Bukan Palindrom") << endl;

    cout << kata3 << " : "
         << (palindrom(kata3, 0, kata3.length() - 1)
             ? "Palindrom" : "Bukan Palindrom") << endl;


    int jumlahCakram = 3;
    int langkah = 0;

    cout << "Banyak cakram (1 sampai 8): "
         << jumlahCakram << endl;

    hanoi(jumlahCakram, 'A', 'B', 'C', langkah);

    cout << "Total " << langkah << " langkah" << endl;

    const int data[] = {3, 8, 15, 21, 27, 34, 42, 50};
    int jumlahData = 8;

    int cari1 = cariBiner(data, 0, jumlahData - 1, 27);
    int cari2 = cariBiner(data, 0, jumlahData - 1, 3);
    int cari3 = cariBiner(data, 0, jumlahData - 1, 50);
    int cari4 = cariBiner(data, 0, jumlahData - 1, 30);

    cout << "Cari 27 : indeks " << cari1 << endl;
    cout << "Cari 3  : indeks " << cari2 << endl;
    cout << "Cari 50 : indeks " << cari3 << endl;
    cout << "Cari 30 : indeks " << cari4 << endl;

    return 0;
}