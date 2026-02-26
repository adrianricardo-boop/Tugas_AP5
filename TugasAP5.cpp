#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
    system("cls");

    int umur, nilai;
    string hasil;

    cout << "masukkan umur: ";
    cin >> umur;

    cout << "nilai ujian : ";
    cin >> nilai;

    hasil = (umur >= 17 && nilai >= 70) ? "Diterima" : "tidak diterima";

    cout << "hasil : " << hasil << endl;
 

    
}