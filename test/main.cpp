#include <gtest/gtest.h>
#include <gmock/gmock.h>

#include "../src/safe_derived_cast.hpp"
#include "factory.hpp"

static std::string not_converted = "cannot be converted";
static std::string UB_exc = "This transformation has UB";
static std::string not_descendant = "class T is not a descendant of class U";

class X
{
public:
    int x;
};

TEST(SAFE_DERIVED_CAST, conversion_test1) 
{

    Factory factory;

    Rectangle* rect = nullptr;

    try
    {
        rect = safe_derived_cast<Rectangle*>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ("", e.what());
    }

    delete(rect);
}

TEST(SAFE_DERIVED_CAST, conversion_test2) 
{

    Factory factory;

    Square* rect = nullptr;

    try
    {
        rect = safe_derived_cast<Square*>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(not_converted.c_str(), e.what());
    }

    delete(rect);
}

TEST(SAFE_DERIVED_CAST, conversion_test3) 
{

    Factory factory;

    Circle* rect = nullptr;

    try
    {
        rect = safe_derived_cast<Circle*>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(not_converted.c_str(), e.what());
    }

    delete(rect);
}

TEST(SAFE_DERIVED_CAST, conversion_test4) 
{

    Factory factory;

    try
    {
        const Rectangle* rect = safe_derived_cast<const Rectangle*>(factory.create(Shapes_::rectangle_));
        delete(rect);
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ("", e.what());
    }

}

TEST(SAFE_DERIVED_CAST, conversion_test5) 
{

    Factory factory;

    try
    {
        volatile Rectangle* rect = safe_derived_cast<volatile Rectangle*>(factory.create(Shapes_::rectangle_));
        delete(rect);
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ("", e.what());
    }

}

TEST(SAFE_DERIVED_CAST, conversion_test6) 
{

    Factory factory;

    try
    {
        const volatile Rectangle* rect = safe_derived_cast<const volatile Rectangle*>(factory.create(Shapes_::rectangle_));
        delete(rect);
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ("", e.what());
    }

}

TEST(SAFE_DERIVED_CAST, UB_test1) 
{

    Factory factory;
    try
    {
        Rectangle &rect = safe_derived_cast<Rectangle&>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(UB_exc.c_str(), e.what());
    }

}

TEST(SAFE_DERIVED_CAST, UB_test2) 
{

    Factory factory;
    try
    {
        const Rectangle &rect = safe_derived_cast<const Rectangle&>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(UB_exc.c_str(), e.what());
    }

}

TEST(SAFE_DERIVED_CAST, UB_test3) 
{

    Factory factory;
    try
    {
        volatile Rectangle &rect = safe_derived_cast<volatile Rectangle&>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(UB_exc.c_str(), e.what());
    }

}

TEST(SAFE_DERIVED_CAST, UB_test4) 
{

    Factory factory;
    try
    {
        const volatile Rectangle &rect = safe_derived_cast<const volatile Rectangle&>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(UB_exc.c_str(), e.what());
    }

}

TEST(SAFE_DERIVED_CAST, not_descendant_test1) 
{

    Factory factory;
    try
    {
        X* x = safe_derived_cast<X*>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(not_descendant.c_str(), e.what());
    }

}

TEST(SAFE_DERIVED_CAST, not_descendant_test2) 
{

    Factory factory;
    try
    {
        const X* x = safe_derived_cast<const X*>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(not_descendant.c_str(), e.what());
    }

}

TEST(SAFE_DERIVED_CAST, not_descendant_test3) 
{

    Factory factory;
    try
    {
        volatile X* x = safe_derived_cast<volatile X*>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(not_descendant.c_str(), e.what());
    }

}

TEST(SAFE_DERIVED_CAST, not_descendant_test4) 
{

    Factory factory;
    try
    {
        const volatile X* x = safe_derived_cast<const volatile X*>(factory.create(Shapes_::rectangle_));
    }
    catch(std::exception& e)
    {
        EXPECT_STREQ(not_descendant.c_str(), e.what());
    }

}


int main(int argc, char **argv)
{
  ::testing::InitGoogleTest(&argc, argv);
  
  return RUN_ALL_TESTS();
}