#include <iostream>

using namespace std;

int main() {
	int arr1[10][10],arr2[10][10],sum[10][10];
	int row ,col;
	
	cout<<"enter row and col for first matrix:";
	cin>>row>>col;



	
	cout<<"Enter the elements of first matrix:";
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			cin>>arr1[i][j];
		}
	}
	
		cout<<"Enter the elements of second matrix:";
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			cin>>arr2[i][j];
		}
	}
	
	cout<<"Sum of two matrices:";
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			sum[i][j]=arr1[i][j]+arr2[i][j];
		}
	}
	
		for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			cout<<sum[i][j];
		}
	}
	
	
	return 0;
}
