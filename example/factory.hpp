#ifndef _FACTORY_HPP_
#define _FACTORY_HPP_

#include <iostream>

class Shape {
  public:
    Shape() {
      id_ = total_++;
    }
    virtual void draw() = 0;
  protected:
    int id_;
    static int total_;
};
int Shape::total_ = 0;

class Circle : public Shape {
  public:
    int radius = 10;
    void draw() {
      std::cout << "circle " << id_ << ": draw" << std::endl;
    }
};
class Square : public Shape {
  public:
  int size = 5;
    void draw() {
      std::cout << "square " << id_ << ": draw" << std::endl;
    }
};
class Ellipse : public Shape {
  public:
  int focus1 = 1;
  int focus2 = 2;
    void draw() {
      std::cout << "ellipse " << id_ << ": draw" << std::endl;
    }
};
class Rectangle : public Shape {
  public:
  int size1 = 5;
    void draw() {
      std::cout << "rectangle " << id_ << ": draw" << std::endl;
    }
};

enum class Shapes_
{
  circle_,
  square_,
  ellipse_,
  rectangle_
};

class Factory {
  public:

  Shape* create(Shapes_ create_shape)
  {
    switch(create_shape)
    {
      case Shapes_::circle_:
        return new Circle();
      case Shapes_::square_:
        return new Square();
      case Shapes_::ellipse_:
        return new Ellipse();
      case Shapes_::rectangle_:
        return new Rectangle();
      default:
        return nullptr;
    }

    
  }

};

#endif