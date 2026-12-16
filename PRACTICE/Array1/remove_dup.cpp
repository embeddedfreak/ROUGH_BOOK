#include <iostream>
#include <vector>

using namespace std;

int remove_dup(vector<int> &arr) 
{
	int j = 0;

	for(int i = 0; i < arr.size(); i++) {
		if(arr[j]!=arr[i]) {
			j++;
			swap(arr[j], arr[i]);
		}
	}
	return j;

}

int main()
{
	vector<int> arr = {1, 2, 2, 3, 4, 5};

	int j = remove_dup(arr);

	for(int i = 0; i <= j; i++) {
		cout<<arr[i]<<" ";
	}
	cout<<endl;

	return 0;
}
