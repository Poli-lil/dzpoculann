#include <iostream>
using namespace std;
//Task1
//int* createArray(int size)
//{
//    new int[size];
//}
//void initArray(int* arr, int size)
//{
//    for (int i = 0; i < size; i++)
//    {
//        cout << "arr[" << i << "] = ";
//        cin >> arr[i];
//    }
//}
//void printArray(int* arr, int size)
//{
//    for (int i = 0; i < size; i++)
//        cout << arr[i] << " ";
//    cout << endl;
//}
//void deleteArray(int*& arr)
//{
//    delete[] arr;
//}
//void addEnd(int*& arr, int& size, int value)
//{
//    int* temp = new int[size + 1];
//
//    for (int i = 0; i < size; i++)
//        temp[i] = arr[i];
//    temp[size] = value;
//    delete[] arr;
//}
//
//void insertIndex(int*& arr, int& size, int index, int value)
//{
//    int* temp = new int[size + 1];
//    for (int i = 0; i < index; i++)
//        temp[i] = arr[i];
//    temp[index] = value;
//
//    for (int i = index; i < size; i++)
//        temp[i + 1] = arr[i];
//    delete[] arr;
//}
//
//void deleteIndex(int*& arr, int& size, int index)
//{
//    int* temp = new int[size - 1];
//    for (int i = 0; i < index; i++)
//        temp[i] = arr[i];
//    for (int i = index + 1; i < size; i++)
//        temp[i - 1] = arr[i];
//    delete[] arr;
//    arr = temp;
//}
//
//int main()
//{
//    int size = 5;
//    int* arr = createArray(size);
//    initArray(arr, size);
//    printArray(arr, size);
//    addEnd(arr, size, 100);
//    insertIndex(arr, size, 2, 50);
//    deleteIndex(arr, size, 1);
//    printArray(arr, size);
//    deleteArray(arr);
//}

//Task2
//int main() {
//    const int ROWS = 5, COLS = 10;
//    int arr1[ROWS][COLS];
//    srand(time(0));
//    for (int i = 0; i < ROWS; i++) {
//        for (int j = 0; j < COLS; j++) {
//            arr1[i][j] = rand() % 51;
//            cout << arr1[i][j] << " ";
//        }
//        cout << endl;
//    }
//    cout << "\nВторой массив:\n";
//    int arr2[5][5];
//    int d = 0;
//
//    for (int i = 0; i < 5; i++) {
//        for (int j = 0; j < 5; j++) {
//
//            int a = arr1[0][d];
//            int b = arr1[0][d + 1];
//
//            arr2[i][j] = a + b;
//
//            cout << arr2[i][j] << " ";
//
//            d += 2;
//            if (d >= 10) d = 0;
//        }
//        cout << endl;
//    }
//}

//Task3
//int main()
//{
//    int arr[] = { -5, 7, 0, -2, 9, 0, 3 };
//    int size = 7;
//    int plusCount = 0;
//    int minusCount = 0;
//    int zeroCount = 0;
//    for (int i = 0; i < size; i++)
//    {
//        if (arr[i] > 0)
//            plusCount++;
//        else if (arr[i] < 0)
//            minusCount++;
//        else
//            zeroCount++;
//    }
//
//    int* plus = new int[plusCount];
//    int* minus = new int[minusCount];
//    int* zero = new int[zeroCount];
//    int p = 0, m = 0, z = 0;
//    for (int i = 0; i < size; i++)
//    {
//        if (arr[i] > 0)
//            plus[p++] = arr[i];
//        else if (arr[i] < 0)
//            minus[m++] = arr[i];
//        else
//            zero[z++] = arr[i];
//    }
//    cout << "Positive: ";
//    for (int i = 0; i < plusCount; i++)
//        cout << plus[i] << " ";
//
//    cout << "\nNegative: ";
//    for (int i = 0; i < minusCount; i++)
//        cout << minus[i] << " ";
//
//    cout << "\nZero: ";
//    for (int i = 0; i < zeroCount; i++)
//        cout << zero[i] << " ";
//    delete[] plus;
//    delete[] minus;
//    delete[] zero;
//}