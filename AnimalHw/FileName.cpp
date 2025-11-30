#include <iostream>
using namespace std;

class Animal
{
protected:
    string type;
    int age;
    double weight;
    string foodType; // Eating meat/Not eating meat

public:
    Animal() {}
    Animal(string t, int a, double w, string f)
    {
        type = t;
        age = a;
        weight = w;
        foodType = f;
    }

    void Print()
    {
        cout << "Type: " << type
            << " Age: " << age
            << " Weight: " << weight
            << " Food: " << foodType;
    }

    void Eat()
    {
        cout << type << " is eating (" << foodType << ")." << endl;
    }

    void Move()
    {
        cout << type << " is moving." << endl;
    }
};

// Nash slon/Elephant
class Slon : public Animal
{
    int mass;

public:
    Slon() {}
    Slon(string t, int a, double w, string f, int m)
    {
        type = t;
        age = a;
        weight = w;
        foodType = f;
        mass = m;
    }

    void Print()
    {
        Animal::Print();
        cout << " Mass: " << mass << endl;
    }

    void Eat()
    {
        cout << type << " eats grass." << endl;
    }

    void Move()
    {
        cout << type << " walks slowly." << endl;
    }
};

// Pinguins
class Pingvin : public Animal
{
    int mass;

public:
    Pingvin() {}
    Pingvin(string t, int a, double w, string f, int m)
    {
        type = t;
        age = a;
        weight = w;
        foodType = f;
        mass = m;
    }

    void Print()
    {
        Animal::Print();
        cout << " Mass: " << mass << endl;
    }

    void Eat()
    {
        cout << type << " eats fish." << endl;
    }

    void Move()
    {
        cout << type << " Skovzaye." << endl;
    }
};

// Baby Shark
class Akula : public Animal
{
    int bitePower;

public:
    Akula() {}
    Akula(string t, int a, double w, string f, int bp)
    {
        type = t;
        age = a;
        weight = w;
        foodType = f;
        bitePower = bp;
    }

    void Print()
    {
        Animal::Print();
        cout << " BitePower: " << bitePower << endl;
    }

    void Eat()
    {
        cout << type << " hunts and bites " << bitePower << "." << endl;
    }

    void Move()
    {
        cout << type << " swims quickly." << endl;
    }
};

// Papagey/Parrot
class Papuga : public Animal
{
    bool talking;

public:
    Papuga() {}
    Papuga(string t, int a, double w, string f, bool talk)
    {
        type = t;
        age = a;
        weight = w;
        foodType = f;
        talking = talk;
    }

    void Print()
    {
        Animal::Print();
        cout << " Talking: " << (talking ? "Yes" : "No") << endl;
    }

    void Eat()
    {
        cout << type << " pecks seeds." << endl;
    }

    void Move()
    {
        cout << type << " is flying." << endl;
    }

    void Speak()
    {
        if (talking)
            cout << type << " says: Hello!" << endl;
        else
            cout << type << " is silent." << endl;
    }
};

// main
int main()
{
    Slon s("Elephant", 10, 5000, "Herbivore", 4000);
    Pingvin p("Penguin", 3, 12, "Carnivore", 10);
    Akula a("Shark", 5, 800, "Carnivore", 150);
    Papuga pg("Parrot", 2, 1, "Herbivore", true);

    s.Print();
    s.Eat();
    s.Move();

    p.Print();
    p.Eat();
    p.Move();

    a.Print();
    a.Eat();
    a.Move();

    pg.Print();
    pg.Eat();
    pg.Move();
    pg.Speak();

    return 0;
}
