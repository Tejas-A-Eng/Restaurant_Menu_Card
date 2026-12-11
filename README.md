# Restaurant Menu Card

A simple command-line Restaurant Menu Card application developed in **C**. The program allows users to select food items, specify quantities, modify ordered quantities, and generate a final bill including GST and round-off.

## Features

* Displays an Indian restaurant menu with item prices
* Allows users to select multiple food items
* Accepts quantity for each selected item
* Calculates the total order amount
* Allows removal of previously added quantities
* Prevents the quantity of an item from becoming negative
* Validates menu choices and quantities
* Calculates **18% GST**
* Performs final bill round-off
* Displays an itemized final bill
* Uses loops and switch-case for menu handling

## Menu

| No. | Item                 |  Price |
| --- | -------------------- | -----: |
| 1   | Masala Dosa          |  Rs 60 |
| 2   | Idli Vada            |  Rs 50 |
| 3   | Bisi Bele Bath       |  Rs 80 |
| 4   | Pongal               |  Rs 70 |
| 5   | Veg Biryani          | Rs 150 |
| 6   | Butter Naan          |  Rs 40 |
| 7   | Paneer Butter Masala | Rs 180 |
| 8   | Chole Bhature        | Rs 120 |
| 9   | Palak Paneer         | Rs 170 |
| 10  | Gulab Jamun          |  Rs 50 |

## Technologies Used

* C Programming
* GCC Compiler
* Git
* GitHub
* Visual Studio Code

## How to Compile

Using GCC:

```bash
gcc menucard.c -o menucard
```

## How to Run

### Linux

```bash
./menucard
```

### Windows

```bash
menucard.exe
```

## Program Concepts Used

The project demonstrates fundamental C programming concepts including:

* Variables and data types
* Arithmetic operations
* `if-else` conditions
* `switch-case`
* `do-while` and `while` loops
* User input using `scanf()`
* Formatted output using `printf()`

## Future Improvements

* Improve input validation for non-numeric input
* Use arrays to reduce repetitive code
* Add functions for menu display and bill generation
* Add an option to directly update item quantities
* Store menu information in structures
* Save generated bills to a file

## Author

**Tejas A**

