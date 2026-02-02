#include <iostream>
#include <string>
using namespace std;

int arrSum(int arr[] , int size){
	int i;
	int sum = 0;
	for(i = 0 ; i < size ; i++){
		sum += arr[i];
	}
	return sum;
}

int main(){
	int size, i;
	cout << "Enter The Size Of Array: ";
	cin >> size;
	int arr[size];
	cout << "Enter The Numbers Of Array: " << endl;
	for(i = 0 ; i < size; i++){
		cin >> arr[i];
	}
	int sumOfArr = arrSum(arr, size);
	cout << "The Sum Of Numbers In Array Is " << sumOfArr << endl;
	return 0;
}