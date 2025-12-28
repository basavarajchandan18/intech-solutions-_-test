struct Rect {
float x1, y1; // Top-left corner
float x2, y2; // Bottom-right corner
    {
bool intersects(const Rect& other) const {
 if (x1 > other.x2 || other.x1 > x2) {
     return false;}
     if (x1 > other.x2 || other.x1 > x2) {
    return false;
     }
     return true;
    }
};
int main() {
Rect boxA = {0.0f, 0.0f, 10.0f, 10.0f};
Rect boxB = {5.0f, 5.0f, 15.0f, 15.0f};
Rect boxC = {20.0f, 20.0f, 30.0f, 30.0f};
std::cout << std::boolalpha; // Prints true/false instead of 1/0
std::cout << "Box A intersects Box B: " << boxA.intersects(boxB) << std::endl;
std::cout << "Box A intersects Box C: " << boxA.intersects(boxC) << std::endl;
return 0;
}
}