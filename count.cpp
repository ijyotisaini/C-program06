#include <iostream>

using namespace std;
int main() {
	
	
	int arr[100];
	int neg=0;
	int pos=0;
	int even=0;
	int odd=0;
	int size;
	cout<<"Enter the size:";
	cin>>size;
	cout<<"Enter the element of array:";
	for(int i=0;i<size;i++){
		cin>>arr[i];
	}
	
	for(int i=0;i<size;i++){
		if(arr[i]<0){
			neg++;
		}else if(arr[i]>0){
			pos++;
		}
		if(arr[i]%2==0){
			even++;
		}else
		odd++;
	}
	
	cout<<"pos:"<<pos<<endl;
	cout<<"neg:"<<neg<<endl;
	cout<<"even:"<<even<<endl;
	cout<<"odd:"<<odd<<endl;
	return 0;
}
