#include <iostream> #input output stream
#include <stdexcept> #exception handling
#include <cstddef> #standard C++ library

class VectorInt {
    public:
        VectorInt(std::size_t initial_capacity = 8); //constructor with default initial capacity of 8
        ~VectorInt(); //destructor
        void push_back(int value); //add an element to the end of the vector
        void pop_back(); //remove the last element of the vector
        int& at(std::size_t index); //return the element at the given index by reference
        const int& operator[](std::size_t index) const; //return the element at the given index by const reference
        int& operator[](std::size_t index); //return the element at the given index by reference
        const int& operator[](std::size_t index) const; //return the element at the given index by const reference
        std::size_t size() const {return size_;}; //return the number of elements in the vector
        std::size_t capacity() const; //return the current capacity of the vector
    private:
        int* data_; //pointer to the data
        std::size_t size_; //number of elements in the vector
        std::size_t capacity_; //current capacity of the vector

        void reallocate(std::size_t new_capacity); //allocate new memory for the vector
};
