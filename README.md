# 🍔 Food Delivery App – Low Level Design (LLD)

This project demonstrates the **Low-Level Design (LLD)** of a Food Delivery App, focusing on clean architecture and the use of core design patterns.

---

## 📌 Overview

The system models key components of a food delivery platform such as:
- Users
- Restaurants
- Orders
- Delivery system

The goal is to design a **scalable and extensible system** using proven design principles.

---

## 🧠 Design Patterns Used

### 1. Strategy Pattern
Used to encapsulate different behaviors that can vary at runtime.

**Example:**
- Payment strategies (Card, UPI, Wallet)
- Delivery cost calculation strategies

---

### 2. Factory Pattern
Used to abstract object creation logic and improve scalability.

**Example:**
- Creating different types of orders or users
- Payment method instantiation

---

### 3. Singleton Pattern
Ensures a single instance of critical services.

**Example:**
- Order Manager / Delivery Manager

---

## 🏗️ System Design (UML)

![UML Diagram](Untitled-2026-04-29-0118.svg)

---

## ⚠️ Design Tradeoff

The `FoodDeliveryApp` class acts as an **Orchestrator**, coordinating multiple components.

👉 This introduces a **violation of the Single Responsibility Principle (SRP)** because:
- It handles multiple responsibilities (order flow, coordination, etc.)

### Why this was done:
- Keeps the flow centralized and easier to understand
- Useful for initial system design and prototyping

### Possible Improvement:
- Break into smaller services:
  - OrderService
  - PaymentService
  - DeliveryService

---

## 🚀 Key Highlights

- Clean separation of concerns using design patterns
- Extensible architecture for adding new features
- Real-world system modeling approach
- Focus on maintainability and scalability

---

## 🛠️ Tech Stack

- Language: C++
- Design: Object-Oriented Programming (OOP)
- Concepts: LLD, Design Patterns, UML

---

## 📈 Future Improvements

- Apply SOLID principles more strictly (especially SRP)
- Introduce dependency injection
- Add database layer abstraction
- Convert orchestrator into microservices-style modules

---

## 🤝 Contributing

Feel free to fork the repo and improve the design!

---

## 📬 Contact

If you’d like to discuss system design or backend engineering, feel free to connect.
