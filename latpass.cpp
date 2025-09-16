#include<iostream>

using namespace std;

int main() 
{

	int a;
	int b = 0;

	cout << "Selamat datang di program password \n" << endl;
	cout << "Masukkan password : ";
	cin >> a;
	

	if (a != 12345) 
	{
		do 
		{
			cout << "password yang anda masukkan salah" << endl;
			cout << "Masukkan password :";
			cin >> a;
			++b;

			if (b == 3) 
			{
				cout << "Anda terblokir \n";
			}
			else if (a == 12345)
			{
				cout << "Selamat datang yang mulia" << endl;
				return 0;
			}
		} while (a != 12345,b<=2);
	}else if (a == 12345)
		{
		cout << "Selamat datang yang mulia" << endl;
		}
	
	
	
	
		//latihan ini membuat password yang jika salah dpt diulang terus menerus

		//bisa menggunakan dowhile maupun while


	/*08/08/2023
	+ fitur blokir jika password salah
	hampir done*/

	//note : 3kali salah memasukkan password,jika kemudian dimasukkan walaupun lag i akan terblokir
	return 0;
}