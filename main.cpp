#include <iostream>
#include <sstream>
using namespace std;

int main() {

string makanan[4]={"Ratatouille Provençale","Bisque de homard","Soupe à l'oignon gratinée","Crème brûlée aux fruits rouge"};
int harga[4]={150,220,180,130};
cout<<"La Maison Doree Menu's"<<endl;
cout<<"   "<<endl;
  cout<<"==================Makanan================"<<endl;
  cout<<"  "<<endl;
for (int i=0;i<4;i++) {
  cout<<i+1<<". "<<makanan[i]<<"...................."<<harga[i]<<"K"<<endl;
}
cout<<"    "<<endl;
cout<<"========================================="<<endl;

int pilihan, total, jumlah, totalfix;
char lagi;
totalfix=0;
total= 0;
do {

    cout<<"Pilih menu(1-4)"<<endl;
    cin>>pilihan;
     if (pilihan == 0) {
            break; // langsung keluar
        }

        cout << "Jumlah: ";
        cin >> jumlah;

        if (pilihan >= 1 && pilihan <= 4) {
            total = total + harga[pilihan - 1] * jumlah;
            cout << "Ditambah: " << makanan[pilihan - 1] << endl;
        
        } else {
            cout << "Pilihan ga ada!" << endl;
        }

        cout << "Total sementara: " << total << "K" << endl;
        cout << "Mau pesan lagi? (y/n): ";
        cin >> lagi;

     
} while (lagi == 'y' || lagi == 'Y');

if(total >= 500){
    cout<<"Pembelian mu di atas 500k! Kamu dapat diskon 5%."<<endl;
    totalfix=total - (total * 0.05);
    cout<<totalfix<<endl;
}
else if{
    
}
return 0;
    }
