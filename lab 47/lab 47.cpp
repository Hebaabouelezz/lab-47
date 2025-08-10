#include<iostream>
using namespace std;
int main() {
	int arr[5];
	int position;
	for (int i = 0; i < 5; i++) {
		cout << "input 5 element in array [" << i << "]:" << endl;
		cin >> arr[i];
	}
	for (int i = 0; i < 5; i++) {
		cout << "element-" << i << ":" << arr[i] << endl;
	}
	cout << "input the position where to delete :" << endl;
	cin >> position;

	if (position >= 0 && position < 5) {
		for (int i = position; i < 4; i++) {
			arr[i] = arr[i + 1];
		}
		arr[4] = 0; 
		cout << "Array after deletion:" << endl;
		for (int i = 0; i < 4; i++) {
			cout << "element-" << i << ":" << arr[i] << endl;
		}
	} else {
		cout << "not found" << endl;
	}
	return 0;
}
