#include <iostream>
#include <cctype>
using namespace std;
int main() {
	char g;
	int a,b,c;
	cout<<"enter first number:"<<endl;
	cin>>a;
	cout<<"enter second number:"<<endl;
	cin>>b;
	cout<<"enter your action"<<endl;
	cin>>g;
	if(g=='+'){
	 c=a+b;
	 cout<<a<<"+"<<b<<"="<<c;}
	 else if(g=='-'){
	 c=a-b;
	 cout<<a<<"-"<<b<<"="<<c;}
	 else if(g=='*'){
	 c=a*b;
	 cout<<a<<"*"<<b<<"="<<c;}
	 else if(g=='/'){
	 c=a/b;
	 cout<<a<<"/"<<b<<"="<<c;}
	 else if(g=='%'){
	 c=a%b;
	 cout<<a<<"%"<<b<<"="<<c;}
	return 0;
} 