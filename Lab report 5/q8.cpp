#include<iostream>
using namespace std;
int main(){
	char ch;
	cout<<"Enter a number ";
	cin>>ch;
	if(ch == 'a' ||ch == 'e'||ch == 'i'||ch == 'o'||ch == 'u'){
		cout<<"You, enter vowels";
	}
	else{
		cout<<"Not a Vowels";
	}
	return 0;
}
