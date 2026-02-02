#include <iostream>
#include <string>
using namespace std;

int main(){
	int size, i;
	cout << "Enter the size of array you want: ";
	cin >> size;
	int arr[size];
	cout << "Enter The Members(numbers) Of Array: "<< endl;
	for(i = 0 ; i < size ; i++){
		cin >> arr[i];
	}
	
	int max = arr[0];
	for(i = 1 ; i < size ; i++){
		if(arr[i] > max){
			max = arr[i];
		}
	}
	cout << "The Maximum Element Is " << max << endl;
	return 0;
}