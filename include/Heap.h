/**
 * @file   Heap.h
 * @author Noura Outlioua zazou
 */

 template<typename T>
 class Heap {
public : 
    Heap(unsigned int capacity);
    ~Heap();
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

template<typename T> 
Heap<T>::Heap(unsigned int capacity){
    _capacity = capacity;
    _size = 0; 
    if (capacity){
        _array = new T[capacity];
    } else {
        _array = nullptr;
    }
}

template<typename T>
Heap<T>::~Heap(){
    delete[] _array;
}

template<typename T>
bool Heap<T>::isFull(){
    return(_size == _capacity);
}

template<typename T>
bool Heap<T>::isEmpty(){
    return (_size == 0);
}

template<typename T>
T Heap<T>::top() const{
    return _array[1];
}

template<typename T>
void Heap<T>::add(T x){
    if (isEmpty()){
        _array[1] = x;
        _size++; 
    }else if (isFull()) {
        return;
    }else{
        _array[_size+1] = x;
        while (_)
    }

}