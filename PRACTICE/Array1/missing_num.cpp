#include <iostream>
#include <vector>

using namespace std;

int missing_num(vector<int> arr)
{
	int num = arr[0];

	for(int val : arr) {
		if(num != val) {
			return num;
		}
		num++;
	}
	return -1;
}

int main()
{
	vector<int> arr = {1, 2, 3, 5, 6};

	cout<<missing_num(arr)<<endl;

	return 0;
}
