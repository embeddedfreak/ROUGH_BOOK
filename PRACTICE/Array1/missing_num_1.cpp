#include <iostream>
#include <vector>

using namespace std;

int find_missing(vector<int> arr)
{
	int xor_all = 0;

	for(int i = 1; i <= arr.size()+1; i++) {
		xor_all ^=i;
	}

	for(int val: arr) {
		xor_all ^= val;
	}

	return xor_all;
}

int main()
{
	vector<int> arr = {1, 2, 4, 5, 6};

	cout<<find_missing(arr)<<endl;
	return 0;
}
