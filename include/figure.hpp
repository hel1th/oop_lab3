#ifndef Figure_H
#define Figure_H

#include <iostream>
#include <ostream>

struct Point {
  double x{0};
  double y{0};
  bool operator==(const Point &other) const {
    return x == other.x && y == other.y;
  }
};

class Figure {
public:
  Figure() = default;
  Figure(const Figure &) = default;
  Figure(Figure &&) noexcept = default;
  virtual Figure &operator=(const Figure &other) = 0;
  virtual Figure &operator=(Figure &&other) noexcept = 0;

  virtual ~Figure() = default;

  virtual bool operator==(const Figure &other) const = 0;

  virtual Point Center() const = 0;
  virtual double Area() const = 0;
  virtual void Print(std::ostream &os) const = 0;
  virtual void Read(std::istream &is) = 0;

  explicit operator double() const { return this->Area(); };

  friend std::ostream &operator<<(std::ostream &os, const Figure &fig) {
    fig.Print(os);
    return os;
  }

  friend std::istream &operator>>(std::istream &is, Figure &fig) {
    fig.Read(is);
    return is;
  }
};

#endif // Figure_H
