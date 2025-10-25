#include "../include/rectangle.hpp"
#include "../include/square.hpp"
#include "../include/triangle.hpp"
#include <iostream>
#include <vector>

int main() {
  std::vector<Figure *> figures;

  // Rectangle r1;
  // std::cin >> r1;
  Rectangle rt({1.0, 1.0}, {0.0, 0.0});
  figures.push_back(new Rectangle(rt));

  Square sq(5.0, {0.0, 0.0});
  figures.push_back(new Square(sq));

  Triangle tr({3, 3}, {4, 4}, {0.0, 0.0});
  figures.push_back(new Triangle(tr));

  double totalArea = 0.0;
  for (auto f : figures) {
    std::cout << *f << "\n";
    Point c = f->Center();
    std::cout << "Center: (" << c.x << ", " << c.y << ")\n";
    std::cout << "Area: " << static_cast<double>(*f) << "\n\n";
    totalArea += static_cast<double>(*f);
  }

  std::cout << "Total area: " << totalArea << "\n";

  for (auto f : figures)
    delete f;
}
