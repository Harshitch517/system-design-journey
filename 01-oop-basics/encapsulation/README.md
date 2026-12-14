# Encapsulation

📚 Part 1: Low-Level Design → OOP Basics

## What is it?

Encapsulation says two things:

1. **Bundle together:** An object's data (characteristics) and its methods (behaviour) belong together in one unit.
2. **Protect the data:** Not everything inside an object should be accessible to everyone. The object controls who can read or change its data.

Think of a car again. Its speed is stored inside the car, but you can't just set the speedometer to 200. You change the speed only through the accelerator and brake, which follow the car's rules.

## How it works in C++

| Idea | C++ tool |
|------|----------|
| Bundle data and behaviour | A **class** holds variables and methods in one block |
| Protect the data | **Access modifiers**: `private`, `public`, `protected` |
| Controlled access | **Getters** (read) and **setters** (update) |

```cpp
class SportsCar {
private:
    int currentSpeed;        // hidden from the outside world
    string tyreCompany;

public:
    int getSpeed() { return currentSpeed; }                    // getter: read-only access
    void setTyreCompany(string t) { tyreCompany = t; }        // setter: controlled update
    void accelerate() { currentSpeed += 20; }                 // speed changes only via behaviour
};
```

```cpp
mySportsCar->currentSpeed = 500;   // ❌ Compile error: 'currentSpeed' is private
mySportsCar->getSpeed();           // ✅ Allowed: read through a getter
```

| Modifier | Accessible from |
|----------|-----------------|
| `private` | Only inside the class itself |
| `protected` | The class and its child classes |
| `public` | Anywhere |

## Why does it matter in System Design?

- **Data security:** Sensitive data, like a user's phone number in a ride-booking app, stays hidden and can only be exposed in safe ways, e.g. masked.
- **Valid state:** Because all changes go through methods, the class can enforce rules. For example, `brake()` never lets the speed drop below 0.
- **Freedom to change internals:** You can change how data is stored inside the class without breaking the code that uses it, as long as the public methods stay the same.

## Abstraction vs Encapsulation

These two are often confused:

| | Abstraction | Encapsulation |
|---|---|---|
| Focus | **What** an object does | **Protecting** how it stores data |
| Hides | Implementation complexity | Internal data |
| C++ tool | Abstract classes, pure virtual functions | Classes, access modifiers, getters/setters |

## Key Takeaways

1. Encapsulation = **bundle** data with behaviour + **protect** that data.
2. Keep data `private` by default; expose only what's needed through `public` methods.
3. Use getters and setters for controlled access instead of making variables public.
4. Good encapsulation keeps an object in a valid state at all times.

## Code

👉 [Encapsulation.cpp](Encapsulation.cpp)

```bash
g++ Encapsulation.cpp -o encapsulation
./encapsulation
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
Current speed: 0 km/h
Tyre company: MRF
Tyre company after update: Michelin
```
