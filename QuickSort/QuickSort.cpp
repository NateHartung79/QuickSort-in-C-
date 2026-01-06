// Simple QuickSort implementation in C++.

#include <iostream>
#include <vector>
#include <algorithm>

int partition(std::vector<int>& arr, int low, int high) {
	int pivot = arr[high]; // Provides the pivot.
	int i = (low - 1); // Index of smaller element.

	for (int j = low; j <= high - 1; j++) { // Iterates through the array.
		// This tells the program waht to do if current element is smaller than or equal to pivot.
		if (arr[j] <= pivot) {
			i++; // increment index of smaller element.
			std::swap(arr[i], arr[j]);
		}
	}
	std::swap(arr[i + 1], arr[high]); // Swaps the pivot element with the element at index i + 1.
	return (i + 1); // Returns the partitioning index.
}


// QuickSort function used to implement the QuickSort algorithm.
void quickSort(std::vector<int>& arr, int low, int high) { // QuickSort function.
	if (low < high) { // If low is less than high.
		int pi = partition(arr, low, high); // Partitioning index.

		quickSort(arr, low, pi - 1); // Recursively sort elements before partition.
		quickSort(arr, pi + 1, high); // Recursively sort elements after partition.
	}
}

// Function to print the array.
void printArray(const std::vector<int>& arr) { // Function to print the array.
	for (int i = 0; i < arr.size(); i++) { // Iterates through the array.
		std::cout << arr[i] << " "; // Prints each element in the array.
	}
	std::cout << std::endl;
}

// Main function to test the QuickSort implementation.
int main() {
	std::vector<int> data = { 11, 13, 1002738, 7, 3, 6, 12, 2 }; // This is a sample of unsorted data, but you could enter any INT into this array.
	int n = data.size();

	std::cout << "Unsorted array: ";
	printArray(data); // Prints the unsorted array.

	quickSort(data, 0, n - 1); // Calls the QuickSort function.

	std::cout << "Sorted array: ";
	printArray(data); // Prints the sorted array.

	return 0;
}