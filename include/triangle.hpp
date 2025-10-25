#ifndef TRIANGLE_HPP
#define TRIANGLE_HPP

#include "figure.hpp"
#include <cmath>

class Triangle : public Figure {
private:
  Point A{0, 0};
  Point B{0, 0};
  Point C{0, 0};

public:
  Triangle() = default;
  Triangle(const Point &a, const Point &b, const Point &c) : A(a), B(b), C(c) {}
  Triangle(const Triangle &other) = default;
  Triangle(Triangle &&other) noexcept = default;
  ~Triangle() override = default;

  Point Center() const override {
    double cx = (A.x + B.x + C.x) / 3.0;
    double cy = (A.y + B.y + C.y) / 3.0;
    return {cx, cy};
  }

  double Area() const override {
    double area =
        0.5 * std::abs((B.x - A.x) * (C.y - A.y) - (C.x - A.x) * (B.y - A.y));
    return area;
  }

  void Print(std::ostream &os) const override {
    os << "Triangle vertices:\n";
    os << "(" << A.x << ", " << A.y << ")\n";
    os << "(" << B.x << ", " << B.y << ")\n";
    os << "(" << C.x << ", " << C.y << ")\n";
  }

  void Read(std::istream &is) override {
    std::cout << "Enter triangle vertices (x y for A, B, C): ";
    is >> A.x >> A.y >> B.x >> B.y >> C.x >> C.y;
  }

  bool operator==(const Figure &other) const override {
    const Triangle *t = dynamic_cast<const Triangle *>(&other);
    if (!t)
      return false;
    return A == t->A && B == t->B && C == t->C;
  }

  Figure &operator=(const Figure &other) override {
    const Triangle &t = dynamic_cast<const Triangle &>(other);
    A = t.A;
    B = t.B;
    C = t.C;
    return *this;
  }

  Figure &operator=(Figure &&other) noexcept override {
    Triangle &&t = dynamic_cast<Triangle &&>(other);
    A = t.A;
    B = t.B;
    C = t.C;
    return *this;
  }
};

#endif
