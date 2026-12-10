#include <iostream>
#include <vector>

using namespace std;

int binary_search(vector<int> arr, int tar)
{
	int st = 0;
	int end = arr.size() - 1;

	while(st <= end) {
		int mid = st + (end - st)/2;

		if(arr[mid] == tar) {
			return mid;
		} else if(tar < arr[mid]) {
			end = mid -1;
		} else {
			st = mid + 1;
		}
	}

	return -1;
}

int main()
{
	vector<int> arr = {1, 2, 3, 4, 5};

	int tar = 6;

	int idx = binary_search(arr, tar);

	cout<<tar<<" is at index "<<idx<<endl;
	
	return 0;
}
