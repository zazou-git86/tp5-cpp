# include <iostream>
# include "Comparator.h"
#include "Heap.h"
int main (){
    /*
    LessThan < double > infDouble ;
    double x = 1.0;
    double y = 2.0;
    if ( infDouble (x , y )) {
        std :: cout << x << " is less than " << y << std :: endl ;
    } else {
        std :: cout << x << " is not less than " << y << std :: endl ;
    }
    GreaterThan < double > supDouble ;
    double a = 1.0;
    double b = 2.0;
    if ( supDouble (a , b )) {
        std :: cout << a << " is more than " << b << std :: endl ;
    } else {
        std :: cout << a << " is not more than " << b << std :: endl ;
    }
    */
    
    Heap<int,LessThan<int>> heapInt(7);
    if(heapInt.isEmpty()){
        std::cout << "the heap is empty"<< std::endl;
    } 
    heapInt.add (1);
    std :: cout << "first element is" << heapInt.top()<< std::endl; 
    heapInt.add(5);
    heapInt.printArray();
    std::cout << std::endl;
    heapInt.add(13);
    heapInt.printArray();
    std::cout << std::endl;
    heapInt.add(3);
    heapInt.printArray();
    std::cout << std::endl;
    heapInt.add(8);
    heapInt.printArray();
    std::cout << std::endl;
    heapInt.add(56);
    heapInt.printArray();
    std::cout << std::endl;

    if(heapInt.isFull()){
        std::cout << "the heap is full"<< std::endl;
    }
    std :: cout << "first element is " << heapInt.top()<< std::endl; 

    std::cout << "the array printed "<<std::endl;
    heapInt.printArray();

    std::cout<<"pop removal"<<std::endl;
    heapInt.pop();

    std::cout << "the array printed "<<std::endl;
    heapInt.printArray();

    



}
