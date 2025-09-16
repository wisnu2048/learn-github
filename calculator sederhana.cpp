#include<iostream>
#include<cmath>

using namespace std;

int main() {

	float a, b, hasil;
	char simbol;

	cout << "Calculator Sederhana \n \n";

	//input nilai dari user
	cout << "masukkan angka pertama : ";
	cin >> a;
	cout << "masukkan angka kedua : ";
	cin >> b;
	cout << "mau diapain? (+,-,/,x) : ";
	cin >> simbol;

	//perhitungan
	cout << a << " " << simbol << " " << b;

	switch (simbol) {//ini opsi yg dpt diexe
		case ('+') :
			hasil = a + b;
			break;
		case ('-') :
			hasil = a - b;
			break;
		case ('/' ):
			hasil = a / b;
			break;
		case('x'):
			hasil = a * b;
			break;
	//modulus tidak terpakai karena tipe data yg dimasukkan ke float
		default :
			cout << " simbol yang anda mau tidak terdaftar \n";
	}
	cout << " = " << hasil << endl; 
	//tbh udh pusing bikin calculator yg kyk gini pdhl sederhana
	//but semangat


	//have an idea memasukan std cmath di program ini           22/08/2023   #materi ada di folder 14_function
	cout << "\nperhitungan selesai \n";
	return 0;
}