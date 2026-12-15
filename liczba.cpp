#include <iostream>
using namespace std;

bool czy_bezkwadratowa(int n)
{
	for(int i=2; i<=n/i; i++)
	{
		if(n%(i*i)==0) { return false; }
	}
	return true;
}

int main()
{
	int liczba;
	cin >> liczba;
	if(liczba<=0)
	{
		cout << "Liczba musi byc dodatnia" << endl;
		return 0;
	}
	cout << liczba << ": " << (czy_bezkwadratowa(liczba) ? "bezkwadratowa" : "nie jest bezkwadratowa") << endl;
	return 0;
}
