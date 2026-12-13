#include <iostream>
#include <vector>

using namespace std;

int binary_search(vector<int> arr, int st, int end, int tar)
{

	if(st <= end) {
		int mid = st + (end - st)/2;
		if(arr[mid] == tar) {
			return mid;
		} else if(tar < arr[mid]) {
			return binary_search(arr, st, mid-1, tar);
		} else {
			return binary_search(arr, mid+1, end, tar);
		}
	}
	return -1;
}

int main()
{
	vector<int> arr = {1, 2, 3, 4, 5};

	int tar = 1;

	int st = 0;
	int end = arr.size() - 1;

	int idx = binary_search(arr, st, end, tar);

	cout<<idx<<endl;
	return 0;
}
