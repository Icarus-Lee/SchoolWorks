#include <iostream>

class EatBehaviour {
    virtual void Eat();
};

class EatBehaviourOne: EatBehaviour {
    void Eat() {}
};

class ExerciseBehaviour {
    virtual void Exercise();
};

class Person {
};

int main() { return 0; }