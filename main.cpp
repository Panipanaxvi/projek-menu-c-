#include <iostream>
#include <sstream>
using namespace std;

int main() {

// Nama menu
string makanan[4]={"Ratatouille Provencale","Bisque de homard","Soupe a l'oignon gratinee","Creme brulee aux fruits rouge"};
int harga[4]={150,220,180,130};
int pesanan[4]={0,0,0,0};
string komposisi[4]={
"Terong, zucchini, paprika, tomat, bawang bombay, bawang putih, minyak zaitun, herba Provence",
"Kaldu udang/lobster halal, tomat, krim, bawang merah, wortel, seledri, bumbu rempah",
"Bawang bombay karamel, kaldu sayur/daging halal, roti panggang, keju leleh",
"Kuning telur, gula, krim, ekstrak vanila, buah beri merah segar (stroberi, rasberi)"};
string gizi[4]={
"~240 kkal | Protein 5g | Karbohidrat 22g | Lemak 15g",
"~360 kkal | Protein 14g | Karbohidrat 16g | Lemak 26g",
"~390 kkal | Protein 12g | Karbohidrat 34g | Lemak 22g",
"~420 kkal | Protein 6g | Karbohidrat 38g | Lemak 27g"};
int dilihat[4]={0,0,0,0};

cout<<"                    La Maison Doree Menu's (Halal foods)"<<endl;
cout<<"   "<<endl;
  cout<<"==================Makanan================"<<endl;
  cout<<"  "<<endl;
for (int i=0;i<4;i++) {
  cout<<i+1<<". "<<makanan[i]<<"...................."<<harga[i]<<"K"<<endl;
}
cout<<"    "<<endl;
cout<<"========================================="<<endl;

int pilihan, total, jumlah;
double totalfix;
char lagi;
totalfix=0;
total= 0;
do {

// pilih menu
    cout<<"Pilih menu(1-4)"<<endl;
    cin>>pilihan;
     if (pilihan == 0) {
        break;}
     if (pilihan > 4){
        cout<<"Pilihan gaada."<<endl;
        continue;}
        cout << "Jumlah: ";
        cin >> jumlah;
        if (pilihan >= 1 && pilihan <= 4) {
            total = total + harga[pilihan - 1] * jumlah;
            pesanan[pilihan - 1] += jumlah;
            cout << "Menu yang di pilih : " << makanan[pilihan - 1] << endl;
            if (dilihat[pilihan - 1] == 0) {
                cout << "Komposisi          : " << komposisi[pilihan - 1] << endl;
                cout << "Nilai Gizi         : " << gizi[pilihan - 1] << endl;
                dilihat[pilihan - 1] = 1;}}

// diskon
if (total >= 1000) {
    cout << "Pembelian minimal 1000K tercapai! Kamu dapat diskon 10%." << endl;
    totalfix = total - (total * 0.10);}
    else if (total >= 500) {
    cout << "Pembelian minimal 500K tercapai! Kamu dapat diskon 5%." << endl;
    cout << "_Tambah pembelian sebesar " << 1000 - total << "K untuk menaikkan diskon menjadi 10% (minimal belanja 1000K)_" << endl;
    totalfix = total - (total * 0.05);}
    else {
    cout << "_Belum ada diskon. Tambah pembelian sebesar " << 500 - total << "K untuk mendapat diskon 5%!_" << endl;
    totalfix = total;}

// memesan ulang
        cout << "Total sementara : " << total << "K" << endl;
        do {   
        cout << "Mau pesan lagi? (y/n): ";
        cin >> lagi;
        if (lagi != 'y' && lagi != 'Y' && lagi != 'n' && lagi != 'N') {
        cout << "Pilih antara y/n!" << endl;}}
        while (lagi != 'y' && lagi != 'Y' && lagi != 'n' && lagi != 'N');} 
        while (lagi == 'y' || lagi == 'Y');

//nota
cout<<"Mencetak nota.."<<endl;
cout<<"                    "<<endl;
cout<<"========================================="<<endl;
cout<<"          La Maison Doore"<<endl;
cout<<"_________________________________________"<<endl;

//jumlah pesanan yang di beli
for (int i = 0; i < 4; i++) {
    if (pesanan[i] > 0) {
        cout << makanan[i] << endl;
        cout << pesanan[i] << " x " << harga[i] << "K = "
             << pesanan[i] * harga[i] << "K" << endl;}}

cout << "-----------------------------------------" << endl;
cout << "Total pembelian : " << total << "K" << endl;
cout << "Diskon          : " << total - totalfix << "K" << endl;
cout << "Total bayar     : " << totalfix << "K" << endl;
cout << "=========================================" << endl;
cout << "                Bon appétit!          " << endl;
cout << "=========================================" << endl;
cout << "\nTekan Enter untuk keluar...";
cin.ignore();
cin.get();
  return 0;}
