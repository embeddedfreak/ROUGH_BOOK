#include <iostream>
#include <vector>

using namespace std;

int remove_zero(vector<int> &arr)
{
	int j = 0;

	for(int i =0; i < arr.size(); i++) {
		if(arr[i] != 0) {
			swap(arr[j], arr[i]);
			j++;
		}
	}
	return j;
}

int main()
{
	vector<int> arr = {1, 0, 0, 2, 3, 0, 4};

	int idx = remove_zero(arr);

	for(int i = 0; i < idx; i++) {
		cout<<arr[i]<<" ";
	}
	cout<<endl;

	return 0;
}
