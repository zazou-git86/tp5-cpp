// comparator .h 

#ifndef COMPARATOR_H
#define COMPARATOR_H

template<typename T>

class LessThan{
private : 
    
public : 
    LessThan();
    ~LessThan();
    bool operator()(T x, T y) const;
};

template<typename T>
bool LessThan<T>::operator()(T x, T y)const{
   if (x < y){
       return true;
   }
   return false; 
}

template<typename T>
LessThan<T>::LessThan(){}

template<typename T>
LessThan<T>::~LessThan(){}

template<typename T>
class GreaterThan{
private : 
    
public : 
    GreaterThan();
    ~GreaterThan();
    bool operator()(T x, T y) const;
};

template<typename T>
bool GreaterThan<T>::operator()(T x, T y)const{
   if (x > y){
       return true;
   }
   return false; 
}

template<typename T>
GreaterThan<T>::GreaterThan(){}

template<typename T>
GreaterThan<T>::~GreaterThan(){}


#endif