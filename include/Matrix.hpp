#ifndef SVD_MATRIX_HPP
#define SVD_MATRIX_HPP

#include <cstddef>
#include <vector>

class Matrix{
public:
  Matrix() = default;
  Matrix(std::size_t rows, std::size_t cols);
  Matrix(const Matrix &other) = default;
  Matrix(Matrix &&other) noexcept = default;
  Matrix &operator=(const Matrix &other) = default;
  Matrix &operator=(Matrix &&other) noexcept = default;
  ~Matrix() = default;

  std::size_t rows() const;
  std::size_t cols() const;

  double &operator()(std::size_t i, std::size_t j);
  double operator()(std::size_t i, std::size_t j) const;

private:
  std::size_t rows_ = 0;
  std::size_t cols_ = 0;
  std::vector<double> data_;
};

#endif
