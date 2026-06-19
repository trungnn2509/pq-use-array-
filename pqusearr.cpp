//
// Created by Administrator on 6/18/2026.
//
#include "pqusearr.h"
using namespace std;
template <typename T>
void sortarr(vector<T> arr) {
    int i = 0;
    bool sorted = false;
    while (!sorted && i<arr.size()-1) {
        sorted = true;
        for (int j = arr.size()-2; j >= 0; j++) {
            if (arr[j] < arr[j+1]) {
                swap(arr[j], arr[j+1]);
                sorted = false;
            }
        }
       i++;
    }
}
template <typename T>
void PQArray<T>:: push(T value) {
    data.push_back(value);
    sortarr(data);
}
template <typename T>
void PQArray<T>:: pop() {
    data.pop_back();
}
template <typename T>
void PQArray<T>:: travel() {
    for (int i=data.size()-1; i>=0; i--) {
        cout << data[i] << " ";
    }
}
template <typename T>
void PQArray<T>:: merge(const PQArray<T> &other) {
    if (&data==&other.data) {
        return;
    }
    vector<T> temp;
    int i  = 0;
    int j = 0;
    while (i < data.size() && j < other.data.size()) {
        if (data[i] < other.data[j]) {
            temp.push_back(data[i]);
            i++;
        }
        else {
            temp.push_back(other.data[j]);
            j++;
        }
        while (i<data.size()) {
            temp.push_back(data[i]);
        }
        while (j<other.data.size()) {
            temp.push_back(other.data[j]);
        }
        data = temp;
    }
}
template<typename T>
bool PQArray<T>::remove(T value) {
    if (data.empty()) return false;
    int index = -1;
    for (int i=0; i<data.size(); i++) {
        if (data[i] == value) {
            index = i;
            break;
        }
    }
    if (index == -1) { return false; }
    for (int i =index; i<data.size(); i++) {
        data[i] = data [i+1];
    }
    data.pop_back();
    return true;
}

