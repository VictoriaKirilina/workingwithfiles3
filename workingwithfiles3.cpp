#include <iostream>
#include <fstream>  

int main() {
    int size;
    
    
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    
    
    int* arr = new int[size];
    
    
    for (int i = 0; i < size; i++) {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }
    
   
    std::ofstream file("out.txt");
    
   
    if (!file.is_open()) {
        std::cout << "Ошибка: не удалось создать файл out.txt" << std::endl;
        delete[] arr;
        return 1;
    }
    
   
    file << size << std::endl;
    
  
    for (int i = size - 1; i >= 0; i--) {
        file << arr[i] << " ";
    }
    
    file.close();  
    
    
    delete[] arr;
    
    std::cout << "Массив записан в файл out.txt" << std::endl;
    
    return 0;
}