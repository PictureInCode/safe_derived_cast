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

    Square *sq2 = nullptr;
    X* x = nullptr;
    try
    {
        sq2 = safe_derived_cast<Square*>(factory.create(Shapes_::circle_)); // попытка преобразовать круг в квадрат
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n'; // выдает исключение, что преобразование невозможно
    }

    try
    {
        x = safe_derived_cast<X*>(factory.create(Shapes_::square_)); // попытка преобразовать класс квадрат в класс X
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n'; // выдает исключение, что класс X не наследник класса Shape
    }

    Rectangle * sq3 = safe_derived_cast<Rectangle*>(factory.create(Shapes_::rectangle_));
    sq3->draw();
    

    delete(sq);
    delete(sq3);
}