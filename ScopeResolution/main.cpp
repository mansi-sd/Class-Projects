//
//  main.cpp
//  ClassRect
//
//  Created by MANSI SHARAD DONGARE on 06.12.25.
//

#include <iostream>
using namespace std;
class rectangle{
    float length;
    float breadth;
public :
    rectangle(int l=0, int b=0);
    rectangle(rectangle &rect);
    void setLength(int l);
    void setBreadth(int b);
    int getLength(){ return length;};
    int getBreadth(){return breadth;};
    float area();
    float perimeter(int length,int breadth);
    bool isSquare();
    ~ rectangle();
};

int main() {
    int l,b,no;
    cout<<"Enter number of rectangles you want :";
    cin>>no;
    for(int i =0; i<no ;i++){
        cout<<"Enter length and breadth for r"<<i+1<<":";
        cin>>l>>b;
        // Create rectangle with constructor
        rectangle r(l, b);

        cout << "Area of rectangle " << i + 1 << " is " << r.area() << endl;
        cout << "Perimeter of rectangle " << i + 1<< " is " << r.perimeter(r.getLength(), r.getBreadth()) << endl;
        if (r.isSquare())
        {
            cout << "Rectangle " << i + 1 << " is a square." << endl;
        } else
        {
            cout << "Rectangle " << i + 1 << " is not a square." << endl;
        }

    }
  
}

rectangle :: rectangle(int length,int breadth)
{
    setLength(this->length=length);
    setBreadth(this->breadth=breadth);
}
rectangle :: rectangle(rectangle &rect)
{
    length=rect.length;
    breadth=rect.breadth;
}
void rectangle :: setLength(int l)
{
    if(l>=0){
        length = l;
    }else{
        cout<<"length cannot be negative \n";
        length = 0;
    }
}
void rectangle :: setBreadth(int b)
{
    if(b>=0){
        breadth = b;
    }else{
        cout<<"breadth cannot be negative \n";
        breadth = 0;
    }
}
float rectangle :: area(){
    return length*breadth;
}
float rectangle :: perimeter(int length,int breadth){
    return 2*(length+breadth);
}
bool rectangle :: isSquare(){
    return length==breadth;
}
rectangle :: ~ rectangle(){
    cout <<"Rectangle is destroyed \n";
}

