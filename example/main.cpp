#include "../src/safe_derived_cast.hpp"
#include "factory.hpp"
#include <iostream>

class X
{
public:

int x = 0;

};

int main()
{
    Factory factory;
    Ellipse *sq = static_cast<Ellipse*>(factory.create(Shapes_::rectangle_));

    // обращаемся к полям и методам элипса, хотя на самом деле это прямоугольник
    sq->draw();
    std::cout << "focus1=" << sq->focus1 << std::endl;
    std::cout << "focus2=" << sq->focus2 << std::endl;

    Rectangle * sq3 = safe_derived_cast<Rectangle*>(factory.create(Shapes_::rectangle_));
    // обращаемся к полю прямоугольника, и это на самом деле прямоугольник
    std::cout << "size rectangle=" << sq3->size1 << std::endl;
    sq3->draw();
    
    
    delete(sq);
    delete(sq3);
}