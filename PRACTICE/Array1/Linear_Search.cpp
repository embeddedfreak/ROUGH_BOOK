#include <iostream>
#include <vector>
using namespace std;

int Linear_Search(vector<int> arr, int tar) 
{

	for(int idx = 0; idx < arr.size(); idx++) {
		if(arr[idx] == tar) {
			return idx;
		}		
	}
	return -1;
}

int main()
{
	vector<int> arr = {1, 2, 3, 4, 5};

	int tar = 100;

	int idx = Linear_Search(arr, tar);

	cout<<idx<<endl;
	return 0;
}
