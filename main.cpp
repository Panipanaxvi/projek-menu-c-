// --[COMMAND LIST]--
// g++ main.cpp -o app && ./app

// --[CARA PAKAI]--
// Setelah di run, masukkan seberapa banyak makanan yang dimau dengan tanda Koma (,) ---- [CONTOH]: 1,3,3,4
// Setelah sudah sampai ke jumlah yang memuaskan, tekan tombol 'Enter'
// Lalu muncul menu minumannya, yang sama dengan makanan (ketik 0 jika tidak mau pesan)

// --[LOGS RAVI]-- 
// 1.Total Semua Orderan,, 2.Multi Ordering,, 3.Konteks/Notes Incoding

#include <iostream>
#include <sstream>
using namespace std;

int main() {

string makanan[4]={"Ratatouille Provençale","Bisque de homard","Soupe à l'oignon gratinée","Crème brûlée aux fruits rouge"};
int hargaMa[4]={150,220,180,130};
string minuman[4]={"Café au Lait","Chocolat Chaud","Citronnade & Citron Pressé","Diabolo"};
int hargaMi[4]={75,85,95,75};
cout<<"La Maison Doree Menu's"<<endl;
cout<<"   "<<endl;
  cout<<"==================Makanan================"<<endl;
for (int i=0;i<4;i++) {
  cout<<i+1<<". "<<makanan[i]<<"...................."<<hargaMa[i]<<"K"<<endl;
}
cout<<"    "<<endl;
cout<<"==================Minuman================="<<endl;
for(int i=0;i<4;i++) {
    cout<<i+1<<". "<<minuman[i]<<"...................."<<hargaMi[i]<<"K"<<endl;
}

// --DIUBAH, DAN TAMBAHAN RAVI--
    string tekan;
    string pilih, potongan;
    int jmlMakanan[4] = {0, 0, 0, 0};

    do {
        cout << "  " << endl;
        cout << "Pilih makanan (pakai koma, cth: 1,3,3,4 | 0 untuk selesai): " << endl;
        cin >> pilih;

        if (pilih == "0") {
            break;
        } else {
          
// --LIST MAKANAN YANG DIPILIH--
            stringstream ss(pilih);
            while (getline(ss, potongan, ',')) {
                int nomor = stoi(potongan);
                if (nomor >= 1 && nomor <= 4) {
                    cout << "- " << makanan[nomor - 1] << endl;
                    jmlMakanan[nomor - 1]++;
                }
            }
// --OFFER--
            cout << "ingin pilih menu lain? (tekan p, tekan 0 bila selesai)" << endl;
            cin >> tekan;
        }
      
// Tombol 'Y' dan 'U' ku rusak di keyboardku, ku ganti ya :p (dulu y/Y)
    } while (tekan == "p" || tekan == "P");
  
// --TOTAL/POST ORDERING--
    cout << "\n=== Rincian Jumlah Pesanan ===" << endl;
    int totalMa;
    int totalSemua = 0;

    for (int i = 0; i < 4; i++) {
        if (jmlMakanan[i] > 0) {
            totalMa = hargaMa[i] * jmlMakanan[i];
            totalSemua += totalMa;

            cout << makanan[i] << " x " << jmlMakanan[i] 
                 << " = " << totalMa << "K" << endl;
        }
    }

    cout << "---------------------------------" << endl;
    cout << "Total Keseluruhan : " << totalSemua << "K" << endl;

    return 0;
}
