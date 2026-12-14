# Abstraction

📚 Part 1: Low-Level Design → OOP Basics

## What is it?

Abstraction means **showing *what* an object can do while hiding *how* it does it**.

Think of driving a car: you use the steering wheel, pedals and gear stick. You don't need to know how fuel injection or the gearbox works inside. The car gives you a simple **interface** and hides the complex **implementation**.

## How it works in C++

C++ implements abstraction with **abstract classes**: classes that have at least one **pure virtual function** (`= 0`).

```cpp
class Car {
public:
    virtual void startEngine() = 0;   // "what" it can do
    virtual void accelerate() = 0;    // no "how" here
    virtual ~Car() {}
};
```

- ❌ You **cannot create an object** of an abstract class (`Car c;` won't compile).
- ✅ A **concrete class** inherits from it and must implement **every** pure virtual method.
- ✅ You can use a **parent pointer** to work with any child object: `Car* myCar = new SportsCar(...)`.

```
        ┌──────────────────┐
        │   Car (abstract) │   ← WHAT: startEngine(), accelerate(), brake()...
        └────────┬─────────┘
                 │ inherits
        ┌────────▼─────────┐
        │    SportsCar     │   ← HOW: the actual implementation
        └──────────────────┘
```

## Why does it matter in System Design?

- **Loose coupling:** The rest of the code depends on `Car`, not on `SportsCar`. You can add an `ElectricCar` later without changing the code that uses `Car`.
- **Simplicity:** Callers only see a clean interface, not internal details.
- **Foundation for later topics:** The Dependency Inversion principle and most design patterns (Strategy, Factory and others) are built on programming to an abstraction.

## Key Takeaways

1. Abstraction = **What**, not **How**.
2. In C++, use pure virtual functions (`= 0`) to create an abstract class.
3. Abstract classes can't be instantiated; concrete child classes provide the implementation.
4. Always give the abstract base class a **virtual destructor**, so that deleting through a base pointer cleans up correctly.

## Code

👉 [Abstraction.cpp](Abstraction.cpp)

```bash
g++ Abstraction.cpp -o abstraction
./abstraction
```

**Output:**
```
Ford Mustang : Engine starts with a roar!
Ford Mustang : Shifted to gear 1
Ford Mustang : Accelerating to 20 km/h
Ford Mustang : Shifted to gear 2
Ford Mustang : Accelerating to 40 km/h
Ford Mustang : Braking! Speed is now 20 km/h
Ford Mustang : Engine turned off.
```
