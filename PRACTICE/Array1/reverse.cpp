#include <iostream>
#include <vector>

using namespace std;

void reverse_arr(vector<int> &arr)
{
	int i = 0;
	int j = arr.size() -1;

	while(i < j) {
		swap(arr[i], arr[j]);
		i++;
		j--;
	}

}

int main()
{
	vector<int> arr = {1, 2, 3, 4, 5};

	reverse_arr(arr);

	for(int val: arr) {
		cout<<val<<" ";
	}

	cout<<endl;
	return 0;
}
