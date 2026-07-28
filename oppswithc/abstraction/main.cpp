#include "Shape.h"

int main() {
    Shape* shape1 = new Rectangle(4, 5);
    Shape* shape2 = new Circle(3);

    shape1->display();
    cout << "Area: " << shape1->area() << endl;

    shape2->display();
    cout << "Area: " << shape2->area() << endl;

    delete shape1;
    delete shape2;

    return 0;
}
