# Restaurant Billing System

A console-based **Restaurant Billing System** developed in **C**. This project allows users to place multiple food orders, generates an itemized bill, calculates the total amount, and adds **18% GST** to produce the final bill.

## Features

* Menu-driven interface
* Order multiple food items
* Tracks the quantity of each item ordered
* Displays an itemized bill
* Calculates the total bill
* Adds 18% GST automatically
* Simple and beginner-friendly C project

## Technologies Used

* C Programming
* GCC Compiler
* Standard C Library (`stdio.h`)

## Menu

| Item                    | Price (₹) |
| ----------------------- | --------- |
| Biriyani                | 150       |
| Chicken Noodles         | 60        |
| Chicken Sandwich        | 70        |
| Pizza                   | 300       |
| Veg Salad               | 100       |
| Rice with Chicken Curry | 80        |
| Meals                   | 60        |
| Ice Cream               | 40        |
| Fried Rice              | 110       |
| Mexican Rice Bowl       | 180       |

## How to Run

1. Clone the repository:

   ```bash
   git clone https://github.com/aronjoe-2004/Restaurant-Billing-System.git
   ```

2. Navigate to the project directory:

   ```bash
   cd Restaurant-Billing-System
   ```

3. Compile the program:

   ```bash
   gcc restaurant.c -o restaurant
   ```

4. Run the executable:

   * **Windows**

     ```bash
     restaurant.exe
     ```
   * **Linux/macOS**

     ```bash
     ./restaurant
     ```

## Sample Workflow

* Select food items from the menu.
* Add multiple items to the cart.
* Enter **11** to finish ordering.
* View the itemized bill.
* Check the total amount and final bill including GST.

## Learning Objectives

This project demonstrates the use of:

* Variables
* Loops (`while`)
* `switch` statements
* Conditional statements (`if`)
* User input/output
* Basic billing logic
* Arithmetic operations

## Screenshots

### Menu
![Menu](screenshots/Menu.png)

### Final Bill
![Bill](screenshots/bill.png)
