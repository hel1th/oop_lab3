#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

#include "figure.hpp"
#include <array>

class Rectangle : public Figure {
private:
  Point topLeft{0, 0};
  Point bottomRight{0, 0};
  double sideX = bottomRight.x - topLeft.x;
  double sideY = topLeft.y - bottomRight.y;

public:
  Rectangle() = default;
  Rectangle(const Point &br, const Point &tl)
      : bottomRight(br), topLeft(tl), sideX(br.x - tl.x), sideY(br.y - tl.y) {}
  Rectangle(const Rectangle &other) = default;
  Rectangle(Rectangle &&other) noexcept = default;

  ~Rectangle() override = default;

  Point Center() const override { return Point{sideX / 2.0, sideY / 2.0}; }

  double Area() const override { return sideX * sideY; }

  void Print(std::ostream &os) const override {
    os << "Rectangle vertices:\n";
    os << "(" << topLeft.x << ", " << topLeft.y << ")\n";
    os << "(" << bottomRight.x << ", " << topLeft.y << ")\n";
    os << "(" << bottomRight.x << ", " << bottomRight.y << ")\n";
    os << "(" << topLeft.x << ", " << bottomRight.y << ")\n";
  }

  void Read(std::istream &is) override {
    std::cout << "Enter top left corner (x, y) and bottom right one {ex: 0 0 "
                 "-1 -1}: ";
    is >> topLeft.x >> topLeft.y >> bottomRight.x >> bottomRight.y;
  }

  bool operator==(const Figure &other) const override {
    const Rectangle *rect = dynamic_cast<const Rectangle *>(&other);
    if (!rect)
      return false;

    return topLeft == rect->topLeft && bottomRight == rect->bottomRight;
  }
  Figure &operator=(const Figure &other) override {
    const Rectangle &sq = dynamic_cast<const Rectangle &>(other);
    bottomRight = sq.bottomRight;
    topLeft = sq.topLeft;
    return *this;
  }

  Figure &operator=(Figure &&other) noexcept override {
    Rectangle &&sq = dynamic_cast<Rectangle &&>(other);
    bottomRight = sq.bottomRight;
    topLeft = sq.topLeft;
    return *this;
  }
};

#endif
