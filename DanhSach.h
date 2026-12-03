#include <iostream>
#include <vector>
template<class T>
class DanhSach{
    T *p;
    int n;
    public:
        DanhSach(int);
        ~DanhSach();
        void push(T);
};
template<class T>
DanhSach<T>::DanhSach(int n) : n(n){
    p = new T[n];
}
template<class T>
DanhSach<T>::~DanhSach(){
    delete[] p;
}
template<class T>
void DanhSach<T>::push(T a){
    T *p2 = new T[n+1];
    for(int i = 0; i < n; i++){
        *(p2 + i) = *(p + i);
    }
    *(p2 + n) = a; 
    this->n++;
    delete[] p;
    p = p2;
}