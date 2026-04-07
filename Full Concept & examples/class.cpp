#include<iostream>
using namespace std;
struct book{
	string genre;
	string direct;
	string title;
	int reals_ye;
	float rating;
};

int main(){
	book bk[5];
	for(int i=0;i<2;i++){
		cout<<" Name ";
		cin>>bk[i].genre;
		cin>>bk[i].direct;
		cin>>bk[i].title;
		cin>>bk[i].reals_ye;
		cin>>bk[i].rating;
		cout<<endl;
	}
	
	string sel_gen;
	cin>>sel_gen;
	for(int i=0;i<2;i++)
	if(bk[i].genre == sel_gen){
		cout<<"Author "<<bk[i].genre<<endl;
		cout<<"Price "<<bk[i].direct<<endl;
		cout<<"ava_cop "<<bk[i].title<<endl;
		cout<<"Title "<<bk[i].reals_ye<<endl;
		cout<<"bk_id "<<bk[i].rating<<endl;
	
	}
	cout<<endl;
	cout<<"  Rating  "<<endl;
	float z;
	cin>>z;
	for(int i=0;i<2;i++)
		if(z>8){	
		cout<<"Title "<<bk[i].title<<endl;
		cout<<"Realsing year "<<bk[i].reals_ye<<endl;
		}else
		cout<<"Not Available"<<endl;
	
	
	
return 0;	
}
