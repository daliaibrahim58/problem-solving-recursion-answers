#include <bits/stdc++.h>
using namespace std;

class Animal
{
public:
    virtual void speak(int a) = 0;
};

class Dog : public Animal
{
public:
    void speak(double a)
    { // ❌ Typo! Not overriding anything
        cout << "Dog barks" << a << endl;
    }

};
int main()
{

    Dog f;
    f.speak(5); // ❌ Outputs: Animal speaks (no polymorphism)

    return 0;
}
