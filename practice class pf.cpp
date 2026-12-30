#include<iostream>
using namespace std;
int main()
{
	float temperature;
	
	while(true)
	{
	float temperature;
	cout<<"Enter the temperature of Patient in Fahrenheits=";
	cin>>temperature;
		if(temperature==98.6f){
			cout<<"Normal\n";
			cout<<"Program ends\n";
		}
		else{
			cout<<"Program ends\n";
		}
	}
	return 0;
}