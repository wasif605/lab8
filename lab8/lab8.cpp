//#include <iostream>
//using namespace std;
//
//class Square {
//protected:
//    int number;
//public:
//    void setNumber(int n) { 
//        number = n; 
//    }
//    int computeSquare();
//};
//
//int Square::computeSquare() {
//    return number * number;
//}
//
//class Cube : public Square {
//public:
//    int computeCube();
//};
//
//int Cube::computeCube() {
//    return computeSquare() * number;
//}
//
//int main() {
//    Cube obj;
//    int n;
//    cout << "Enter a number: ";
//    cin >> n;
//    obj.setNumber(n);
//
//    cout << "Square of " << n << " = " << obj.computeSquare() << endl;
//    cout << "Cube of " << n << " = " << obj.computeCube() << endl;
//
//    return 0;
//}

