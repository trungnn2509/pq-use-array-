//
// Created by Administrator on 6/18/2026.
//

#ifndef PQARRAY_PQUSEARR_H
#define PQARRAY_PQUSEARR_H
#include <vector>
#include <bits/stdc++.h>
using namespace std;
template <typename T>
class PQArray {
private:
    vector<T> data;
    public:
    PQArray();
    void sortarr(vector<T> arr);
    void push(T value);
    void pop();
    T peek() const{ return data.back();}
    void travel();
    void merge(const PQArray<T>& other);
    bool remove(T value);
};
#endif //PQARRAY_PQUSEARR_H