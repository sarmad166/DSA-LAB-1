#include<iostream>
using namespace std;

template<typename t1, typename t2, typename t3>
bool linearSearch(t1 arr, t2 search, t3 size)
{
	for (int i = 0; i < size; i++)
	{
		if (arr[i] == search)
		{
			return true;
		}
		
	}
	return false;
}

template<typename t3, typename t4>
void input(t3 arr[], t4 n)
{
	cout << "Enter the Element of the array: ";
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
}

template<typename t, typename ts>
void PrintArray(t arr[], ts n)
{
	cout << "Elements Of The Array: ";
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";

	}
	cout << endl;
}

int main()
{
	const int n = 10;
	int arr[n] = { 1,2,3,4,5,6,7,8,9,10 };

	
	cout << ".......For Integer Array........." << endl;
	if (linearSearch(arr, 99, n))
	{
		cout << "Element Found" << endl;
	}
	else {
		cout << "Element Not found" << endl;
	}
	
	float arr2[n] = { 2.2, 1.1, 3.3, 4.4, 6.6, 7.7, 8.8, 9.9, 1.0, 3.5 };

	cout << "..........For FLoat Array..........." << endl;
	if (linearSearch(arr2, 2.2f, n))
	{
		cout << "Element Found" << endl;

	}
	else {
		cout << "Element Not Found" << endl;
	}



	return 0;

}