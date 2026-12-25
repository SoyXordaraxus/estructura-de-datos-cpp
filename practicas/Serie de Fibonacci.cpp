#include <iostream>
using namespace std;
int fibonacci(int);
int main()

{
	int num, res;
	cout<< "Ingresa un numero: ";
	cin>>num;
	res=fibonacci(num);
	cout<<"El Fibonacci de "<<num<<"="<<res<<"\n";
}

int fibonacci (int n)
{
	if(n==0 || n==1)
	return n;
	
	else
	return fibonacci(n-1)+fibonacci(n-2);
}

