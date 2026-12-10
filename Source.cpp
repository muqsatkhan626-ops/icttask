#include<iostream>
using namespace std;

bool isSorted(int[], int);
void search(int[], int, int);
void binarySearch(int[], int, int);
int closestValue(int[], int, int);

int main()
{
	int sortedDup[12] = { 2,5,8,8,8,8,12,15,19,23,23,31 };
	int rotated[9] = {23,31,40,2,5,8,12,15,19};
	int mixed[8] = { 9,4,7,4,1,4,10,3};
	int key, closest;
	//A
	if (isSorted(sortedDup, 12))
	{
		cout << "The array sortedDup is sorted\n";
	}
	else
	{
		cout << "The array sortedDup is not sorted and binary search cannot be applied\n";
	}
	if (isSorted(rotated, 9))
	{
		cout << "The array rotated is sorted\n";
	}
	else
	{
		cout << "The array rotated is not sorted and binary search cannot be applied\n";
	}
	if (isSorted(mixed, 8))
	{
		cout << "The array mixed is sorted\n";
	}
	else
	{
		cout << "The array mixed is not sorted and binary search cannot be applied\n";
	}
	//B
	cout << "Enter a value to search for: ";
	cin >> key;
	search(sortedDup, 12, key);
	search(rotated, 9, key);
	search(mixed, 8, key);

	//C
	binarySearch(sortedDup, 12, key);

	//D
	if (isSorted(rotated, 9))
	{
		binarySearch(rotated, 9, key);
	}
	else
	{
		cout << "The array is not sorted so binary search cannot be applied\n";
	}

	//E
	closest = closestValue(sortedDup, 12, key);
	cout << "Closest value to " << key << " in sortedDup is " << closest << endl;

	closest = closestValue(rotated, 9, key);
	cout << "Closest value to " << key << " in rotated is " << closest << endl;

	closest = closestValue(mixed, 8, key);
	cout << "Closest value to " << key << " in mixed is " << closest << endl;

}

bool isSorted(int arr[], int size)
{
	int i;
	for (i = 0;i < size - 2;i++)
	{
		if (arr[i] > arr[i + 1])
			return false;
	}
	return true;
}

void search(int arr[], int size, int val)
{
	int i, count = 0, compare=0;
	bool found = false;
	cout << val << " occurs at index(s): ";
	for (i = 0;i < size - 1;i++)
	{
		if (arr[i] == val)
		{
			cout << i << " ";
			found = true;
			count++;
		}
		compare++;
	}
	if (!found)
	{
		cout << "not found\n"
			<< "Number of comparisons made: " << compare << endl;
		return;
	}
	cout << endl<< val<< " occurs " << count << " times\n"
		<< "Number of comparisons made: " << compare << endl;
	return;
}

void binarySearch(int arr[], int size, int val)
{
	int first = 0, last = size - 1, mid, count = 0;
	while (first <= last) {
		mid = (first + last) / 2;
		if (val == arr[mid])
		{
			count++;
		}
		if (val >= arr[mid])
		{
			first = mid + 1;
		}
		if(val <= arr[mid])
		{
			last = mid - 1;
		}
		
	}
	if (count > 0)
	{
		cout << val << " occurs " << count << " times\n";
	}
	else
	{
		cout << " -1\n";
	}
	return;
}

int closestValue(int arr[], int size, int val)
{
	int diff = arr[0] - val;
	int closest = arr[0];
	int i, temp;
	if (diff < 0)
		diff = -diff;
	for (i = 1;i < size-1;i++) {
		temp = diff;
		diff = arr[i] - val;
		if (diff < 0)
			diff = -diff;
		if (diff < temp)
		{
			closest = arr[i];
		}
		else if (diff == temp) {
			if (arr[i] < closest)
				closest = arr[i];
		}
	}
	return closest;
}