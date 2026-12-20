#include <iostream>

#include "Matrix.hpp"

int main(){
  Matrix A(3, 3);
  for (std::size_t i = 0; i < A.rows(); ++i){
    for (std::size_t j = 0; j < A.cols(); ++j) A(i, j) = 10.0 * i + j;
  }

  for (std::size_t i = 0; i < A.rows(); ++i){
    for (std::size_t j = 0; j < A.cols(); ++j) std::cout << A(i, j) << "\t";
    std::cout << std::endl;
  }
  return 0;
}
