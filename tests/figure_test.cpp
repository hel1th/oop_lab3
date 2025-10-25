#include "../include/rectangle.hpp"
#include "../include/square.hpp"
#include "../include/triangle.hpp"
#include <gtest/gtest.h>

TEST(RectangleTest, AreaAndCenter) {
  Rectangle r({4.0, 3.0}, {0.0, 0.0});
  EXPECT_DOUBLE_EQ(r.Area(), 12.0);

  Point c = r.Center();
  EXPECT_DOUBLE_EQ(c.x, 2.0);
  EXPECT_DOUBLE_EQ(c.y, 1.5);
}

TEST(SquareTest, AreaAndCenter) {
  Square s(2, {0.0, 0.0});
  EXPECT_DOUBLE_EQ(s.Area(), 4.0);

  Point c = s.Center();
  EXPECT_DOUBLE_EQ(c.x, 1.0);
  EXPECT_DOUBLE_EQ(c.y, -1.0);
}

TEST(TriangleTest, AreaAndCenter) {
  Triangle t({0.0, 0.0}, {4.0, 0.0}, {0.0, 3.0});
  EXPECT_DOUBLE_EQ(t.Area(), 6.0);

  Point c = t.Center();
  EXPECT_DOUBLE_EQ(c.x, (0.0 + 4.0 + 0.0) / 3.0);
  EXPECT_DOUBLE_EQ(c.y, (0.0 + 0.0 + 3.0) / 3.0);
}

TEST(RectangleTest, CopyAndMove) {
  Rectangle r1({5.0, 2.0}, {1.0, 1.0});
  Rectangle r2(r1);
  EXPECT_DOUBLE_EQ(r2.Area(), r1.Area());

  Rectangle r3 = std::move(r2);
  EXPECT_DOUBLE_EQ(r3.Area(), r1.Area());
}

TEST(TriangleTest, CopyAndMove) {
  Triangle t1({0, 0}, {2, 0}, {0, 2});
  Triangle t2(t1);
  EXPECT_DOUBLE_EQ(t2.Area(), t1.Area());

  Triangle t3 = std::move(t2);
  EXPECT_DOUBLE_EQ(t3.Area(), t1.Area());
}

TEST(SquareTest, CopyAndMove) {
  Square s1(3, {0, 0});
  Square s2(s1);
  EXPECT_DOUBLE_EQ(s2.Area(), s1.Area());

  Square s3 = std::move(s2);
  EXPECT_DOUBLE_EQ(s3.Area(), s1.Area());
}

int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}
