#include<iostream>
using namespace std;
struct circket{
	string name;
	int win;
	int loss;
	float persentg;
};

int main(){
	circket ck[4],z;
	for(int i=0;i<4;i++){
		cout<<"Name ";
		cin>>ck[i].name;
		cin>>ck[i].loss;
		cin>>ck[i].win;
		cout<<endl;
		int total=ck[i].win+ck[i].loss;
		ck[i].persentg=(float)ck[i].win/total  * 100;
	}
	
		int max=0;
		for(int i=1;i<4;i++){
		if(ck[i].persentg > ck[max].persentg)
				max=i;
	}
	
	cout<<" "<<ck[max].name<<endl;
	cout << "Winning Percentage: " << ck[max].persentg << "%" << endl;
return 0;	
}
