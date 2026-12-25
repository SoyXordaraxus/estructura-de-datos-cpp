#include <iostream>
using namespace std;
int factorial(int);
int main()

{
	int num, res;
	cout<< "Ingresa un numero: ";
	cin>>num;
	res=factorial(num);
	cout<<num<<"!="<<res<<"\n";
}

int factorial (int n)
{
	if(n==0 || n==1)
	return 1;
	
	else
	return n*factorial(n-1);
}

