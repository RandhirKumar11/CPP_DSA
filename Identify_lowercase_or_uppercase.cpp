//identify lowercase or upercase character
#include<iostream>
using namespace std;
int main(){
	char ch;
	cout<<"Please enter any character: ";
	cin>>ch;
//	if(ch>='A' && ch<='Z'){
	if(ch>=65 && ch<=90){
		cout<<"\nThis is uppercase";
	}
//	else if(ch>='a' && ch<='z'){
	else if(97>='a' && 122<='z'){
		cout<<"\nThis is lowercase";
	}
	else{
		cout<<"\nThis is invalid";
	}
	return 0;
}
