/*WACPP program to print pyramid pattern*/
#include<iostream>
using namespace  std;
class Pattern{
	public:
	void pyramid_Print(int row){
		int inc=0;
	//	for denotes the row value
		for(int i=0;i<row;i++){
	//		for printing the space 
			for(int j=(row-i);j>=0;j--){
				cout<<" ";
			}
	//		for printing the * 
			for(int k=0;k<=(i+inc);k++){
				cout<<"*";
			}
			inc+=1;
			cout<<"\n";
		}
	}
};
int main(){
	Pattern pt;
	int row;
	cout<<"Please enter the row value : ";
	cin>>row;
	pt.pyramid_Print(row);
	return 0;
} 
//New line 2 comment
