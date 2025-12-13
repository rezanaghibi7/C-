#include <iostream>
#include <string>
using namespace std;
enum Move{ROCK=1, PAPER=2, SCISSORS=3};

	string moveName(Move move){
		if(move == ROCK) return "ROCK";
		if(move == PAPER)return "PAPER";
		return "Scissors";
		}
		int main() {
	int  p1choice, p2choice;
	 Move p1Move, p2Move;
	cout<<"ROCK,PAPER,SCISSORS?"<<endl;
	cout<<"---------------------"<<endl;
	cout<<"Option 1=ROCK, 2=PAPER, 3=SCISSORS"<<endl;
	cout<<"Player 1 Enter your choice (1,2,3):"<<endl;
	cin>> p1choice;
	for(int i=0; i<50; i++){
		cout<<endl;
	}
	cout<<"Player 2 Enter your choice (1,2,3):"<<endl;
	cin>> p2choice;
	for(int i=0; i<10; i++){
		cout<<endl;
	}
	 p1Move=(Move)p1choice;
	 p2Move=(Move)p2choice;
	cout<<"---RESULT---"<<endl;
	cout<<"Player 1 Choice:"<< moveName(p1Move)<<endl;
	cout<<"Player 2 Choice:"<< moveName(p2Move)<<endl;
	if(p1Move==p2Move){
		cout<<"it's a Tie!"<<endl;
	}
	else if
	(
	(p1Move==ROCK && p2Move==SCISSORS)
	||(p1Move==SCISSORS && p2Move==PAPER)
	||(p1Move==PAPER && p2Move==ROCK)
	)
{	cout<<"Player 1 Win"<<endl;}
else{
	cout<<"Player 2 Win"<<endl;
}
	
	return 0;
}
