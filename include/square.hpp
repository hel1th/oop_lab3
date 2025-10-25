#ifndef SQUARE_H
#define SQUARE_H

#include "figure.hpp"
#include <array>

class Square : public Figure {
private:
  double side{};
  Point topLeft{0, 0};

public:
  Square() = default;
  Square(double s, const Point &tl) : side(s), topLeft(tl) {}
  Square(const Square &other) = default;
  Square(Square &&other) noexcept = default;

  ~Square() override = default;

  Point Center() const override {
    return Point{topLeft.x + side / 2.0, topLeft.y - side / 2.0};
  }

  double Area() const override { return side * side; }

  void Print(std::ostream &os) const override {
    os << "Square vertices:\n";
    os << "(" << topLeft.x << ", " << topLeft.y << ")\n";
    os << "(" << topLeft.x + side << ", " << topLeft.y << ")\n";
    os << "(" << topLeft.x + side << ", " << topLeft.y - side << ")\n";
    os << "(" << topLeft.x << ", " << topLeft.y - side << ")\n";
  }

  void Read(std::istream &is) override {
    std::cout << "Enter top left corner (x, y) and side length {ex: 0 0 10}: ";
    is >> topLeft.x >> topLeft.y >> side;
  }

  bool operator==(const Figure &other) const override {
    const Square *sq = dynamic_cast<const Square *>(&other);
    if (!sq)
      return false;
    return side == sq->side && topLeft.x == sq->topLeft.x &&
           topLeft.y == sq->topLeft.y;
  }
  Figure &operator=(const Figure &other) override {
    const Square &sq = dynamic_cast<const Square &>(other);
    side = sq.side;
    topLeft = sq.topLeft;
    return *this;
  }

  Figure &operator=(Figure &&other) noexcept override {
    Square &&sq = dynamic_cast<Square &&>(other);
    side = sq.side;
    topLeft = sq.topLeft;
    return *this;
  }
};

#endif
