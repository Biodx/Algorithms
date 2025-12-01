#include <iostream>
#include <vector>
#include <random>
#include <chrono>
#include <algorithm>

using namespace std;

// Selection Sort algorithm
void selection_sort(vector<int>& array) {
    int n = array.size();

    for (int i = 0; i < n-1; ++i) {
        int index = i;
        for (int e = i+1; e < n; ++e) {
            if (array[e] < array[index]) {
                index = e;
            }
        }

        swap(array[i], array[index]);
    }
}

// Bubble Sort algorithm
void bubble_sort(vector<int>& array) {
    int n = array.size();

    bool swapped;
    for (int i = 0; i < n-1; ++i) {
        swapped = false;
        for (int e = 0; e < n-i-1; ++e)
            if (array[e] > array[e+1]) {
                swap(array[e], array[e+1]);
                swapped = true;
            }

            if (!swapped) {
                break;
            }
    }
}

// Partition for Quick Sort Algorithm calculation
int part(vector<int>& array, int low, int high) {
    int pivot = array[high];
    int i = low - 1;

    for (int e = low; e < high; ++e) {
        if (array[e] < pivot) {
            ++i;
            swap(array[i], array[e]);
        }
    }

    swap(array[i+1], array[high]);

    return i + 1;
}

// Quick Sort algorithm
void quick_sort(vector<int>& array, int low, int high) {
    if (low < high) {
        int p = part(array, low, high);
        quick_sort(array, low, p - 1);
        quick_sort(array, p + 1, high);
    }
}

// Merges the two arrays into single sorted array
void merge(vector<int>& array, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    vector<int> L(n1), R(n2);

    copy(array.begin() + left, array.begin() + mid + 1, L.begin());
    copy(array.begin() + mid + 1, array.begin() + right + 1, R.begin());

    int i = 0, e = 0, k = left;

    while(i < n1 && e < n2) {
        array[k++] = (L[i] <= R[e]) ? L[i++] : R[e++];
    }
    while(i < n1) {
        array[k++] = L[i++];
    }
    while(e < n2) {
        array[k++] = R[e++];
    }
}

// Merge Sort algorithm
void merge_sort(vector<int>& array, int left, int right) {
    if (left < right) {
        int mid = left + (right - left)/2;
        merge_sort(array, left, mid);
        merge_sort(array, mid+1, right);
        merge(array, left, mid, right);
    }
}

// Linear Search algorithm
bool linear_search(const vector<int>& array, int value) {
    for (int num : array) {
        if (num == value) {
            return true;
        }
    }
    return false;
}

// Binary Search algorithm
int binary_search(const vector<int>& array, int value) {
    int low = 0, high = array.size() - 1;
    while (low <= high) {
        int mid = (low + high)/2;
        if (array[mid] == value) {
            return mid;
        }
        else if (array[mid] < value) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return -1;
}


// Main Driver
int main() {
    long int run;

    cout << "Enter sample size: ";

    // Gets input for sample size
    cin >> run;

    // Generates random number
    vector<int> array0(run);
    default_random_engine rng(random_device{}());
    uniform_int_distribution<int> dist(1, 1000000);

    for (int i = 0; i < run; ++i) {
        array0[i] = dist(rng);
    }

    cout << endl << "The sample size used is: " << run << " numbers" << endl;

    // Calls for Selection Sort algorithm and records and displays response time
    vector<int> array1 = array0;
    auto start = chrono::high_resolution_clock::now();
    selection_sort(array1);
    auto end = chrono::high_resolution_clock::now();
    auto ticks = chrono::duration_cast<chrono::high_resolution_clock::duration>(end - start).count();
    cout << "Selection Sort: " << ticks << " clicks/ticks" << endl;

    // Calls for Bubble Sort algorithm and records and displays response time
    vector<int> array2 = array0;
    start = chrono::high_resolution_clock::now();
    bubble_sort(array2);
    end = chrono::high_resolution_clock::now();
    ticks = chrono::duration_cast<chrono::high_resolution_clock::duration>(end - start).count();
    cout << "Bubble Sort: " << ticks << " clicks/ticks" << endl;

    // Calls for Quick Sort algorithm and records and displays response time
    vector<int> array3 = array0;
    start = chrono::high_resolution_clock::now();
    quick_sort(array3, 0, array3.size() - 1);
    end = chrono::high_resolution_clock::now();
    ticks = chrono::duration_cast<chrono::high_resolution_clock::duration>(end - start).count();
    cout << "Quick Sort: " << ticks << " clicks/ticks" << endl;

    // Calls for Merge Sort algorithm and records and displays response time
    vector<int> array4 = array0;
    start = chrono::high_resolution_clock::now();
    merge_sort(array4, 0, array4.size() - 1);
    end = chrono::high_resolution_clock::now();
    ticks = chrono::duration_cast<chrono::high_resolution_clock::duration>(end - start).count();
    cout << "Merge Sort: " << ticks << " clicks/ticks" << endl;

    // Calls for Linear Search algorithm and records and displays response time
    int target = array0.back(); // Searching for the last element
    start = chrono::high_resolution_clock::now();
    linear_search(array0, target);
    end = chrono::high_resolution_clock::now();
    ticks = chrono::duration_cast<chrono::high_resolution_clock::duration>(end - start).count();
    cout << "Linear Search: Searching for the last element in the array took: " << ticks << " clicks/ticks" << endl;

    // Calls for Binary Search algorithm and records and displays response time
    vector<int> sorted_for_search = array0;
    sort(sorted_for_search.begin(), sorted_for_search.end());
    start = chrono::high_resolution_clock::now();
    binary_search(sorted_for_search, target);
    end = chrono::high_resolution_clock::now();
    ticks = chrono::duration_cast<chrono::high_resolution_clock::duration>(end - start).count();
    cout << "Binary Search: Searching for the last element in the array took: " << ticks << " clicks/ticks" << endl;

    return 0;
}
