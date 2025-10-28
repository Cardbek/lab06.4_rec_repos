#include <iostream>
#include <vector>
#include <limits>
#include <locale> 

using namespace std;

void printArrayRecursive(const vector<double>& arr, int index = 0) {
    if (index == arr.size()) {
        cout << endl;
        return;
    }
    cout << arr[index] << " ";
    printArrayRecursive(arr, index + 1);
}

double findMinRecursive(const vector<double>& arr, int index = 0, double minVal = numeric_limits<double>::infinity()) {
    if (index == arr.size()) {
        return minVal;
    }
    double newMin = (arr[index] < minVal) ? arr[index] : minVal;
    return findMinRecursive(arr, index + 1, newMin);
}

double sumRangeRecursive(const vector<double>& arr, int start, int end) {
    if (start >= end) {
        return 0;
    }
    return arr[start] + sumRangeRecursive(arr, start + 1, end);
}

double findIndicesAndSum(const vector<double>& arr, int index, int firstPositive, int lastPositive) {
    if (index == arr.size()) {
        if (firstPositive != -1 && lastPositive != -1 && firstPositive < lastPositive) {
            return sumRangeRecursive(arr, firstPositive + 1, lastPositive);
        }
        else {
            cout << "Немає (або лише один) додатнiх елементiв" << endl << endl;
            return 0.0;
        }
    }

    if (arr[index] > 0) {
        if (firstPositive == -1) {
            firstPositive = index;
        }
        lastPositive = index;
    }

    return findIndicesAndSum(arr, index + 1, firstPositive, lastPositive);
}

double sumBetweenPositiveRecursive(const vector<double>& arr) {
    return findIndicesAndSum(arr, 0, -1, -1);
}

void rearrangeHelper(vector<double>& arr, int index, vector<double>& zeros, vector<double>& nonZeros) {
    if (index == arr.size()) {
        arr.clear();
        arr.insert(arr.end(), zeros.begin(), zeros.end());
        arr.insert(arr.end(), nonZeros.begin(), nonZeros.end());
        return;
    }

    if (arr[index] == 0) {
        zeros.push_back(arr[index]);
    }
    else {
        nonZeros.push_back(arr[index]);
    }

    rearrangeHelper(arr, index + 1, zeros, nonZeros);
}

void rearrangeArrayRecursive(vector<double>& arr) {
    vector<double> zeros;
    vector<double> nonZeros;
    rearrangeHelper(arr, 0, zeros, nonZeros);
}

int main() {
    setlocale(LC_ALL, "Ukrainian");
    int n;
    cout << "Введiть кiлькiсть елементiв в масивi: ";
    cin >> n;
    cout << endl;

    vector<double> arr(n);
    cout << "Введiть елементи масиву: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Початковий масив: ";
    printArrayRecursive(arr);
    cout << endl;

    double minElem = findMinRecursive(arr);
    cout << "Мiнiмальний елемент: " << minElem << endl << endl;

    double sum = sumBetweenPositiveRecursive(arr);
    cout << "Сума мiж першим та останнiм додатнiм елементом: " << sum << endl << endl;

    rearrangeArrayRecursive(arr);
    cout << "Змiнений масив ( нулi зпочатку ): ";
    printArrayRecursive(arr);
    cout << endl;

    return 0;
}