#include<iostream>
using namespace std;
struct stru{
	string name;
	int roll_nu;
	int arr[3];

};
int main(){
	stru st;
	float avg;
	int total=0;
	cout<<"name of student ";
	getline(cin,st.name);
	cout<<"name of ROll_num ";
	cin>>st.roll_nu;
	for(int i=0;i<3;i++){
		cout<<"Subject marks ";
		cin>>st.arr[i];
	
	total=total+st.arr[i];
	avg=total/3;
}
	cout<<"name of student ";
	cout<<st.name<<endl;
	cout<<"name of ROll_num ";
	cout<<st.roll_nu<<endl;
	for(int i=0;i<3;i++){
		cout<<"Subject marks ";
		cout<<st.arr[i]<<endl;
	}
	
	cout<<"Total "<<total<<endl;
	cout<<"Avg "<<avg;
	return 0;
}
