#include <iostream>
using namespace std;

int main()
{
	int liczba;
	cin >> liczba;
	if(liczba<=0)
	{
		cout << "Liczba musi byc dodatnia" << endl;
		return 0;
	}else{
		cout << liczba << endl;
	}
	return 0;
}
