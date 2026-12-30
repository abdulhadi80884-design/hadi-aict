#include <iostream>
using namespace std;
int c=101;
int main()
{
	int a,b,c;
	cout<<"Enter the value of a \n";
	cin>>a;
	cout<<"Enter the value of b \n";
	cin>>b;
	c=a+b;
	cout<<"The sum is "<<c;
	cout<<"\nThe global value of c is "<<c;
	return 0;
}