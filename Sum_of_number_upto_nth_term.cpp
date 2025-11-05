//Find sum of number upto n term
#include<iostream>
using namespace std;
int main(){
	int num,sum=0;
	cout<<"Enter any number or term: ";
	cin>>num;
//	cout<<"\nNum="<<num;
	for(int i=0;i<=num; i++){
		sum=sum+i;
	}
	cout<<"\nSum of number upto "<<num<<"nth term is: "<< sum;
	return 0;
}
