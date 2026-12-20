#include "Matrix.hpp"

Matrix::Matrix(std::size_t rows, std::size_t cols)
    : rows_(rows), cols_(cols), data_(rows * cols, 0.0){}

std::size_t Matrix::rows() const{ return rows_; }

std::size_t Matrix::cols() const{ return cols_; }

double &Matrix::operator()(std::size_t i, std::size_t j){ return data_[j * rows_ + i]; }

double Matrix::operator()(std::size_t i, std::size_t j) const{ return data_[j * rows_ + i]; }
