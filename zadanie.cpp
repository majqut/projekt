#include <iostream>
#include <cstdlib>
#include <thread>

using namespace std;

int main(){
	int liczba1;
	int liczba2;
	int dzialanie;
	int dzielenie;
	int mnozenie;
	cout<<"Podaj pierwsza liczbe: ";
	cin>>liczba1;
	std::this_thread::sleep_for(2s);
	cout<<"Podaj druga liczbe: ";
	cin>>liczba2;
	cout<<"\nLiczba 1 to "<<liczba1;
	cout<<"\nLiczba 2 to "<<liczba2;
	cout<<"\nChcesz dzielic(1) czy mnozyc(2)\n";
	cin>>dzialanie;
	if (dzialanie == 1)
		cout<<liczba1 / liczba2;
	else
		cout<<liczba1 * liczba2;
	cout<<"\n";
	
		

}


