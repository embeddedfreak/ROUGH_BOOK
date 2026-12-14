#include <iostream>
#include <vector>

using namespace std;

vector<int> two_sum(vector<int> arr, int tar)
{
	int i = 0; 
	int j = arr.size() - 1;

	vector<int> result;

	while(i <= j) {
		int res = arr[i] + arr[j];
		if(tar == res) {
			result.push_back(arr[i]);
			result.push_back(arr[j]);
			return result;
		} else if(res < tar) {
			i++;
		} else {
			j--;
		}
	}
	return result;
}

int main()
{
	vector<int> arr = {1, 2, 4, 6, 8, 9};

	vector<int> res;
	int tar = 10;

	res = two_sum(arr, tar);

	for(int val: res) {
		cout<<val<<" ";
	}
	cout<<endl;
}
