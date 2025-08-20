#include <iostream>
using namespace std;

void printCirclePoints(int xc, int yc, int x, int y)
{
    cout << "(" << xc + x << ", " << yc + y << ") ";

    cout << "(" << xc - y << ", " << yc - x << ") ";


    cout << endl;
}

void Circle(int xc, int yc, int r)
{
    int x = 0, y = r;
    int d = 1 - r;
    int de= 2 * x + 3;
    int dse= 2 * (x - y) + 5;

    while (x <= y)
    {
        printCirclePoints(xc, yc, x, y);
        if (d < 0)
            d +=de;
        else {
            d += dse;
            y--;
        }
        x++;
    }
}
int main() {
    int x, y, r;
    cout << "Enter center (x, y): ";
    cin >> x>> y;
    cout << "Enter radius: ";
    cin >> r;

    cout << "circle points are:"<<endl;
    Circle(x, y, r);

    return 0;
}
