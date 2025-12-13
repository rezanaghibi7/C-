#include <iostream>
using namespace std;
int main()
{
	int x,absx;
	cout<<"enter number<0:"<<endl;
	cin>>x;
if(x<0)
x=x*(-1);
absx=x;
cout<<"|"<<-x<<"|:"<<absx;
}
