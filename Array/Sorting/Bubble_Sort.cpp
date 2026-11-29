#include <iostream>
using namespace std;


int main()
{
    int arr[5] = {35,17,49,37,15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int temp;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++) { // n - i - 1 because the last i elements are already sorted and -1 is to avoid out of bounds
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // //	Bubble sort code second version
	// for(int i=size-1; i>0; i--)  // i = size -2 because we are comparing with next element, if size is 5 then last element index 
	// {
	// 	for(int j=0; j<i; j++)
	// 	{
	// 		if(arr[j]>arr[j+1])
	// 		{
	// 			swap(arr[j],arr[j+1]);
	// 		}
	// 	}
	// }
    
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}