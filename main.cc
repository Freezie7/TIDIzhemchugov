#include "dyn_arr.h"
#include <iostream>

int main() {
  DynamicArray arr;
  
  // Заполняем массив
  for (int i = 1; i <= 8; ++i) {
    arr.push_back(i * 2);
  }
  
  std::cout << "Initial array: ";
  arr.printData();
  
  arr.delete_idx(2);
  std::cout << "delete_idx(2): ";
  arr.printData();
  
  arr.delete_idx(0);
  std::cout << "delete_idx(0): ";
  arr.printData();
  
  arr.erase_after(3);
  std::cout << "erase_after(3): ";
  arr.printData();
  
  arr.increase_capacity(20);
  std::cout << "increase_capacity(20): ";
  arr.printData();
  
  arr.decrease_capacity(10);
  std::cout << "decrease_capacity(10): ";
  arr.printData();

  std::cout << "front(): " << arr.front() << "\n";
  std::cout << "back(): " << arr.back();

  
  return 0;
}