#include<iostream>
using namespace std;
int main()
{
	int i,j;
	int arr[6] = {10,1,4,3,2,7};
	for(i=0; i<5; i++)
	{
		int index = i;
		for(j=i+1; j<6; j++)
		{
			if(arr[j]<arr[index])
			{
				index = j;
			}
		}
		swap(arr[i],arr[index]);
	}
	//print sorted array
	for(i=0; i<6; i++)
	{
		cout<<arr[i]<<" ";
	}
}
