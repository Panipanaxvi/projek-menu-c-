#include <iostream>
using namespace std;

int main() {

string makanan[4]={"Ratatouille Provençale","Bisque de homard","Soupe à l'oignon gratinée","Crème brûlée aux fruits rouge"}
int hargaMa[4]={150,220,180,130}
string minuman[4]={"Café au Lait","Chocolat Chaud","Citronnade & Citron Pressé","Diabolo"}
int hargaMi[4]={75,85,95,75}
for (int i;i=0;i<=4;i++) {
  cout<<"La Maison Doree Menu's"<<endl;
  cout<<"=========================="<<endl;
  cout<<" "<<endl;
  cout<<makanan[i]<<"...................."<<hargaMa[i]<<"K"<<endl;
}
  
  return 0;
}
