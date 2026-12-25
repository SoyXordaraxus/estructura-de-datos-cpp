#include <iostream>
using namespace std;
int suma(int,int);
int main()

{
	int num1, num2, res;
	cout<< "Ingresa el primer valor: ";
	cin>>num1;
	cout<< "Ingresa el segundo valor: ";
	cin>>num2;
	res=suma(num1,num2);
	cout<<"La suma= "<<res<<"\n";
}

int suma (int n1, int n2)
{
	if(n1==0)
	return n2;

	if(n2==0)
	return n1;
	
	else
	return 1+suma(n1, n2-1);
}

