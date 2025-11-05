//Check prime number
#include<iostream>
using namespace std;
int main(){
	int num;
	cout<<"Please enter any number: ";
	cin>>num;
	bool isPrime=true;
	for(int i=2; i<=num-1; i++){
		if(num%i==0){
			isPrime=false;
			break;
		}
	}
	if(isPrime==true){
		cout<<"\nThis is prime number";
	}
	else{
		cout<<"\nThis is not prime number";
	}
	
	return 0;
}
