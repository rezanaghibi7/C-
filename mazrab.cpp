#include <iostream>
#include<cctype>
using namespace std;
int main(){
char continue_choice;
do{
	int a,b;
	cout<<"enter first number:"<<endl;
	cin>>a;
	cout<<"enter second number:"<<endl;
	cin>>b;
	if(a%b==0 || b%a==0){
	cout<<"multiple"<<endl;
	}
	else{
		cout<<"not"<<endl;
		}
			cout<<"Do you want to try again?  (Y/N):"<<endl;
	cin>>continue_choice;
	}
	while (tolower(continue_choice)=='y');
	cout<<"Program finished"<<endl;
	return 0;
}
