#include <iostream>
#include <vector>
#include <algorithm>

class Point {
  public:
    Point(int _x, int _y) {
      x = _x;
      y = _y;
    }

    void log(){
      std::cout << "(" << x << ", " << y << ")" << std::endl;
    }

    int getX() {
      return x;
    }

    int getY() {
      return y;
    }

  private:
    int x;
    int y;
};

class PointSet {
  public:
    PointSet(std::vector<Point> points) {
      ps = points;
    }

    void log() {
      for (int i = 0; i < ps.size(); i++) {
        ps[i].log();
      }
    }

    void sort() {
      std::sort(ps.begin(), ps.end(), [](Point a, Point b){
        return a.getX() < b.getX();
      });
    }
  
  private:
    std::vector<Point> ps;
};

int main(){
  Point p1(1,2);
  Point p2(2,2);
  Point p3(3,2);

  PointSet ps({ p3, p2, p1 });

  ps.log();
  ps.sort();
  ps.log();

  return 0;
}
