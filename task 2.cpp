//#include<iostream>
//using namespace std;
//
//template<typename t, typename ts>
//void bubbleSort(t arr[], ts n)
//{
//	for (int i = 0; i < n - 1; i++)
//	{
//		for (int j = 0; j < n - i - 1; j++)
//		{
//			if (arr[j] > arr[j + 1]) {
//				t temp = arr[j];
//				arr[j] = arr[j+1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//}
//
//template <typename T>
//void selectionSort(T arr[], int n) {
//	for (int i = 0; i < n - 1; i++) {
//		int minIndex = i;
//
//		for (int j = i + 1; j < n; j++) {
//			if (arr[j] < arr[minIndex]) {
//				minIndex = j;
//			}
//		}
//
//		if (minIndex != i) {
//			swap(arr[i], arr[minIndex]);
//		}
//	}
//}
//
//template<typename t, typename ts>
//void PrintArray(t arr[], ts n)
//{
//	cout << "Elements Of The Array: ";
//	for (int i = 0; i < n; i++)
//	{
//		cout << arr[i] << " ";
//
//	}
//	cout << endl;
//}
//
//template<typename t3, typename t4>
//void input(t3 arr[], t4 n)
//{
//	cout << "Enter the Element of the array: ";
//	for (int i = 0; i < n; i++)
//	{
//		cin >> arr[i];
//	}
//}
//
//int main()
//{
//	const int n = 10;
//	int arr[n];
//	
//	input(arr, n);
//	cout << "............Sorted Integer Array............" << endl;
//	bubbleSort(arr, n);
//
//	PrintArray(arr, n);
//
//	
//
//	float farr[n];
//	
//	input(farr, n);
//	cout << "............Sorted FLoat Array................." << endl;
//	bubbleSort(farr, n);
//	PrintArray(farr, n);
//
//
//
//
//	return 0;
//}