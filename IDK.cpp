#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <ctime>

using namespace std;


int min(vector<vector<int>>& arr) {
	int minValue = arr[0][0];

	for (const auto& row : arr) {
        for (const auto& element : row) {
            if (element < minValue) {
                minValue = element;
            }
        }
    }

	return minValue;
}


/*
void rndAr(vector<int>& arr, int size) {
    arr.resize(size);
    for (int i = 0; i < size; ++i) {
        arr[i] = 1 + rand() % 100;
    }
}

void numAr(vector<int>& arr, int size) {
    for (auto i : arr) cout << i << ' ';
    cout << endl;
}

void sortAr(vector<int>& arr, int size) {
    sort(arr.begin(), arr.end());
}*/

int main() {
    /*
    srand(time(0));

    vector<int> myVector;
    int size = 10;

    cout << "Початковий масив:" << endl;
    rndAr(myVector, size);
    numAr(myVector, size);

    cout << "Відсортований масив:" << endl;
    sortAr(myVector, size);
    numAr(myVector, size);

    return 0;*/








    
	int rows = 0;
	int cols = 0;

	cout << "Enter the number of rows and columns: ";
    cin >> rows >> cols;

    vector<vector<int>> dynamicArray(rows, vector<int>(cols));

    for (int i = 0; i < rows; ++i) {

        for (int j = 0; j < cols; ++j) {

            dynamicArray[i][j] = 1+rand()%100;

            cout << dynamicArray[i][j] << " ";

        }

        cout << endl;

    }

	cout << "Minimum value in the array: " << min(dynamicArray) << endl;

    return 0;
}