#include <iostream>
template<class T>
class DanhSach{
    T *p;
    int n;
    public:
        DanhSach();
        ~DanhSach();
        void push(const T &);
        void remove(int k);
};
template<class T>
DanhSach<T>::DanhSach() : n(0){
    p = nullptr;
}
template<class T>
DanhSach<T>::~DanhSach(){
    delete[] p;
}
template<class T>
void DanhSach<T>::push(const T &a){
    T *p2 = new T[n+1];
    for(int i = 0; i < n; i++){
        *(p2 + i) = *(p + i);
    }
    *(p2 + n) = a; 
    this->n++;
    delete[] p;
    p = p2;
}
template<class T>
void DanhSach<T>::remove(int k){
    if(k < 0 || k >= n) throw "sai chi so";
    T *p2 = new T[this->n-1];
    for(int i = 0; i < k; i++){
        *(p2 + i ) = *(p + i);
    }
    for(int i = k+1; i < this->n; i++){
        *(p2 + (i - 1)) = *(p + i);
    }
    this->n--;
    delete[] p;
    p = p2;
}