#include <iostream>
using namespace std;

int main() {

string makanan[4]={"Ratatouille Provençale","Bisque de homard","Soupe à l'oignon gratinée","Crème brûlée aux fruits rouge"};
int hargaMa[4]={150,220,180,130};
string minuman[4]={"Café au Lait","Chocolat Chaud","Citronnade & Citron Pressé","Diabolo"};
int hargaMi[4]={75,85,95,75};
cout<<"La Maison Doree Menu's"<<endl;
cout<<"   "<<endl;
  cout<<"==================Makanan==============="<<endl;
for (int i=0;i<4;i++) {
  cout<<makanan[i]<<"...................."<<hargaMa[i]<<"K"<<endl;
}
cout<<"    "<<endl;
cout<<"==================Minuman================="<<endl;
for(int i=0;i<4;i++) {
    cout<<minuman[i]<<"...................."<<hargaMi[i]<<"K"<<endl;
}
  
  return 0;
}
