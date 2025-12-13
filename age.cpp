#include <iostream>
using namespace std;
int main()
 {
int a;
cout<<"How old are you?"<<endl;
cin>>a;	
if(a<18)
cout<<"You are a child";
else if(a>=18,a<65)
cout<<"You are an adult";
else if(a>=65)
cout<<"You are a senior citizen";
}