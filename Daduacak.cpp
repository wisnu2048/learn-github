#include<iostream>
#include<cstdlib>	//mengandung fungsi random


using namespace std;

int main(){


	char gas;
	while(true)
	{
		cout << "Lempar dadu?? (y/n)" << endl;
		cin >> gas;

		if (gas == 'y') 
		{
			cout << 1 + rand() % 6 << endl;
		}
		else if (gas == 'n') 
		{
			break;
		}
		else 
		{ 
			cout << "Please answer y or n!!!";
			return 0;
		}
	}


}