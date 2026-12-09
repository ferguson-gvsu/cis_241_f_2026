#include <iostream>
#include <vector>

void PrintVector(std::vector<int>& vec){
  std::cout << "[";
  for(int i = 0; i < vec.size(); i++){
    std::cout << " " << vec[i];
  }
  std::cout << "]\n";
}

int main(){
  std::vector<int> numbers;
  for(int i = 0; i < 10; i++){
    numbers.push_back(i * i);
  }
  PrintVector(numbers);
  return 0;
}
