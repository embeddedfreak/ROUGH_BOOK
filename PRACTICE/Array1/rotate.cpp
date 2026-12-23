#include <iostream>
#include <vector>

using namespace std;

void reverse_arr(vector<int> &arr, int i, int j)
{

	while(i < j) {
		swap(arr[i], arr[j]);
		i++;
		j--;
	}

}

void rotate_arr(vector<int> &arr, int rot)
{
	reverse_arr(arr, 0, arr.size() - 1);
	reverse_arr(arr, 0, rot - 1);
	reverse_arr(arr, rot, arr.size() - 1);

}

int main()
{
	vector<int> arr = {1, 2, 3, 4, 5};

	int rot = 2;

	rotate_arr(arr, rot);

	for(int val: arr) {
		cout<<val<<" ";
	}

	cout<<endl;
	return 0;
}
