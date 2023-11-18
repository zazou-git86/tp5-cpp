/**
 * @file   Heap.h
 * @author Noura Outlioua zazou
 */

#include"Comparator.h"

template<typename T, typename Comparator >
class Heap {
public : 
    Heap(unsigned int capacity);
    ~Heap();
    void printArray();
    bool isEmpty() const;
    bool isFull() const;
    T top() const;
    void add(T x);
    void pop();

private : 
    T * _array;
    unsigned int _size; // case occupée
    unsigned int _capacity; //case réservée
};

template<typename T, typename Comparator > 
Heap<T,Comparator>::Heap(unsigned int capacity){
    _capacity = capacity;
    _size = 0; 
    if (capacity){
        _array = new T[capacity];
    } else {
        _array = nullptr;
    }
}

template<typename T, typename Comparator >
void Heap<T,Comparator>::printArray(){
    for (unsigned int i = 0; i<_size; i++){
        std::cout << _array[i]<<std::endl;
    }
}


template<typename T, typename Comparator >
Heap<T,Comparator>::~Heap(){
    delete[] _array;
}

template<typename T, typename Comparator >
bool Heap<T,Comparator>::isFull() const{
    return(_size == _capacity);
}

template<typename T, typename Comparator >
bool Heap<T,Comparator>::isEmpty() const{
    return (_size == 0);
}

template<typename T, typename Comparator >
T Heap<T,Comparator>::top() const{
    return _array[0];
}

template<typename T, typename Comparator>
void Heap<T,Comparator>::add(T x){
    if (isEmpty()){
        _array[0] = x;
        _size++; 
    }else if (isFull()) {
        std::cout << "Full heap" << std::endl; 
        return;
    }else{
        int index = _size;
        _array[index] = x;
        T tmp; 
        while (x > _array[(index)/2]){
            tmp = _array[index];
            _array[index] = _array[index/2];
            _array[index/2] = tmp;
            index = index/2;
        }
        _size++;
    }
}

template<typename T, typename Comparator>
void Heap<T,Comparator>::pop(){
    int index;
    T tmp;
    if (isEmpty()){
       return;
    }
    else if (_size == 1){
        _array = nullptr; 
        _size--;
    }
    else {
        _array[1] = _array[_size];
        //_array[_size] = 0;
        index = 1;
        while ((_array[index]<_array[2*index])||(_array[index]<_array[2*index+1])){
            //left son 
            if (_array[index]<_array[2*index]){
                tmp = _array[index];
                _array[index] = _array[2*index];
                _array[index*2] = tmp;
                index = index*2;
            }
            else {//right son
                tmp = _array[index];
                _array[index] = _array[2*index+1];
                _array[2*index+1] = tmp;
                index = 2*index+1;
            }
        }
        _size--;
    }
}
template<typename T, typename Comparator>
void heapSort (T* array, unsigned int capacity){
    // heap construction 
    Heap<T,Comparator> heapT(capacity);
    //element extracted
    for (int i =0; i<capacity; i++){
        heapT.add(array[i]);
    }
    // array sorted
    for (int i = 0; i<capacity; i++){
        array[i] = heapT.top();
        heapT.pop();
    }
}



