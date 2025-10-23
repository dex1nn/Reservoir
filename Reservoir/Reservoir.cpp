#include <iostream>

using namespace std;

class Reservoir {
    char* name;
    double width;
    double length;
    double maxDepth;
    char* reservoirType;

public:
    explicit Reservoir(char* name, double width, double length, double maxDepth, char* reservoirType) :name{ name }, width{ width }, length{ length }, maxDepth{ maxDepth }, reservoirType{ reservoirType } {};

    Reservoir& operator=(const Reservoir& other) {
        if (this != &other) {
            delete[] name;
            setName(name);
            width = other.width;
            length = other.length;
            maxDepth = other.maxDepth;
            setType(other.reservoirType);
        }
        return *this;
    }

    double calculateVolume(){
        return width * length * maxDepth;
    }

    double waterSurface() {
        return width * length;
    }

    bool isSameType(Reservoir& other){
        return strcmp(reservoirType, other.reservoirType) == 0;
    }

    void display(){
        cout << "Name: " << name << endl;
        cout << "Type: " << reservoirType << endl;
        cout << "Width: " << width << endl;
        cout << "Length: " << length << endl;
        cout << "Maximum Depth: " << maxDepth << endl;
    }

    void copyFrom(const Reservoir& other) {
        *this = other;
    }

    const char* getName() const {
        return name;
    }
    double getWidth() const { 
        return width;
    }
    double getLength() const { 
        return length; 
    }
    double getDepth() const {
        return maxDepth; 
    }
    const char* getType() const { 
        return reservoirType; 
    }

    void setName(char* n){
        if (name) { delete[] name; };
        name = new char[strlen(n) + 1];
        strcpy_s(name, strlen(n) + 1, n);
    }
    void setWidth(double w){
        width = w;
    }
    void setLength(double l){
        length = l;
    }
    void setDepth(double mD){
        maxDepth = mD;
    }
    void setType(char* rT){
        if (reservoirType) { delete[] reservoirType; }
        reservoirType = new char[strlen(rT) + 1];
        strcpy_s(reservoirType, strlen(rT) + 1, rT);
    }

};  

int main()
{
    Reservoir R((char*)"R", 102.5, 1100.0, 9.0, (char*)"river");
    Reservoir O((char*)"O", 10200.5, 101100.0, 109.0, (char*)"ocean");
    double S = R.waterSurface();
    bool w = R.isSameType(O);
    cout << w << endl;
    cout << S << endl;
}