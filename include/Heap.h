/**
 * @file   Heap.h
 * @author Noura Outlioua zazou
 */

 template<typename T, typename Comparator = GreaterThan>;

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

template<typename T, typename Comparator = GreaterThan> 
Heap<T>::Heap(unsigned int capacity){
    _capacity = capacity;
    _size = 0; 
    if (capacity){
        _array = new T[capacity];
    } else {
        _array = nullptr;
    }
}

template<typename T, typename Comparator = GreaterThan>
Heap<T>::~Heap(){
    delete[] _array;
}

template<typename T, typename Comparator = GreaterThan>
bool Heap<T>::isFull(){
    return(_size == _capacity);
}

template<typename T, typename Comparator = GreaterThan>
bool Heap<T>::isEmpty(){
    return (_size == 0);
}

template<typename T, typename Comparator = GreaterThan>
T Heap<T>::top() const{
    return _array[1];
}

template<typename T, typename Comparator = GreaterThan>
void Heap<T>::add(T x){
    if (isEmpty()){
        _array[1] = x;
        _size++; 
    }else if (isFull()) {
        std::cout << "Full heap" << std::endl; 
        return;
    }else{
        int index = _size+1
        _array[index] = x;
        T tmp; 
        while (x > _array[(index)/2]){
            tmp = _array[index];
            _array[index] = _array[index/2];
            array[index/2] = tmp;
            index = index/2;
        }
        _size++;
    }
}

template<typename T, typename Comparator = GreaterThan>
void Heap<T>::pop(){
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
        _array[1] = _array[size];
        _array[size] = nullptr;
        index = 1;
        while ((_array[index]<_array[2*index])||(_array[index]<_array[2*index+1])){
            //left son 
            if (_array[index]<_array[2*index]){
                tmp = _array[index];
                _array[index] = _array[2*index];
                array[index*2] = tmp;
                index = index*2;
            }
            else {//right son
                tmp = _array[index];
                _array[index] = _array[2*index+1];
                array[2*index+1] = tmp;
                index = 2*index+1;
            }
        }
        _size--;
    }
}