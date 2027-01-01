#include <iostream>
template<typename T>
class MyVector{
    T* arr;
    std::size_t size;
    std::size_t capacity;

    void resize();
    public:
    MyVector();
    ~MyVector();

    MyVector(const MyVector& other);
    MyVector& operator = (const MyVector& other);

    MyVector(MyVector && other) noexcept;
    MyVector& operator = (MyVector&& other) noexcept;


    void push_back(const T& element);
    void pop_back();

    std::size_t get_size()const;

    T& operator[](std::size_t index);

};

template<typename T>
MyVector<T>::MyVector():size(0),capacity(1){
    arr = new T[capacity];
}
template<typename T>
MyVector<T>::~MyVector(){
    delete[] arr;
}
template<typename T>
MyVector<T>::MyVector(const MyVector& other):size(other.size),capacity(other.capacity){
    arr = new T[capacity];
    for(std::size_t i =0;i<size;i++){
	arr[i] = other.arr[i];
    }
}

template <typename T>
MyVector<T>& MyVector<T>::operator= (const MyVector& other){
    if(this ==&other) return *this;

    delete [] arr;
    size = other.size;
    capacity = other.capacity;
    arr = new T[capacity];
    for(std::size_t i{0};i<size;++i){
	arr[i] = other.arr[i];
    }
    return *this;
}

template<typename T>
MyVector<T>::MyVector(MyVector &&other) noexcept: arr(other.arr),size(other.size),capacity(other.capacity){
    other.arr =nullptr;
    other.size =0;
    other.capacity = 0;
}
template<typename T>
MyVector<T>& MyVector<T>::operator = (MyVector&& other) noexcept{
    if(this == &other) return * this ;
    delete [] arr;
    arr = other.arr;
    size = other.size;
    capacity = other.capacity;

    other.arr = nullptr;
    other.size = 0;
    other.capacity = 0;
    return *this;
}
template<typename T>
void MyVector<T>::resize(){
    capacity*=2;
    T* new_arr = new T[capacity];
    for(std::size_t i {0};i<size;++i){
	new_arr[i] = arr[i];
    }
    delete[] arr;
    arr = new_arr;
}
template<typename T>
void MyVector<T>::push_back(const T& element){
    if(size==capacity){
	resize();
    }
    arr[size] = element;
    ++size;
}
template<typename T>
void MyVector<T>::pop_back(){
    if(size>0){
	--size;
    }
}
template<typename T>
T& MyVector<T>::operator[](std::size_t index){
    if(index>=size){
	throw std::out_of_range("Index out of bounds");
    }
    return arr[index];
}
template<typename T>
std::size_t MyVector<T>::get_size()const{
    return size;
}

int main(){
    MyVector<int>arr;
    arr.push_back(10);
    arr.push_back(20);

    MyVector<int>vec2 = arr;
    MyVector<int> vec3 = std::move(arr);

    vec2 = vec3;

    vec3 = std::move(vec2);

    std::cout << "Vector elements in vec3: ";
    for(std::size_t i{0};i<vec3.get_size();i++){
	std::cout << vec3[i] << " ";
    }
    std::cout << '\n';

    return 0;

}



    
