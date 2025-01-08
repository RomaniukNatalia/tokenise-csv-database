# Tokenize CSV Database

Welcome to my repository.

This project showcases my solution for an assignment from the [Object-Oriented Programming in C++: Functions](https://www.coursera.org/learn/cplusplus-crypto-iii?specialization=object-oriented-programming-s12n) course, part of the [Object-Oriented Programming in C++ Specialization](https://www.coursera.org/specializations/object-oriented-programming-s12n) on Coursera.

## 📊 Project Overview

The program reads a CSV file line by line, tokenizes the values, and converts them into the appropriate data types. This process ensures efficient and accurate data handling, which is essential for various applications.

The dataset used for this project is from [Kaggle](https://www.kaggle.com/datasets/everydaycodings/multi-platform-online-courses-dataset/). It contains information about online courses offered on Coursera. Each entry includes the following details (we have 9 tokens): Partner, Course, Skills, the course Rating, Review Count, Difficulty level, Certificate Type, Course Duration, Course Credit Eligibility.

## 🛠️ Program Capabilities

- Reading and tokenizing the raw CSV data (Coursera.csv).
- Defining classes with data members (coursesClass.h, coursesClass.cpp).
- Handling exceptions (try-catch for handling exceptions when converting the data from the CSV file into data for the vector).
- Running the program to read lines from the file and print out summary statistics:
  1. Number of read lines from the file.
  2. Number of valid lines that were tokenized.
  3. Lines with bad data (badly formatted data).
  4. Course(s) with the highest rating.
  5. Course(s) with the lowest rating.
  6. Course(s) with the highest review count.
  7. Course(s) with the lowest review count.

![Example Screenshot](https://github.com/RomaniukNatalia/tokenise-csv-database/blob/19287a7bbd1f837c16dce26105de74bda2c5b5cb/screenshot.png)

## Compilation and Running the Program

To clean the previous builds, compile the program, and run the executable, use the following commands:

```sh
make clean
make
make run
```
## Project Structure
```
tokenise-csv-database/
├── Makefile
├── include/
│   └── coursesClass.h
├── src/
│   ├── main.cpp
│   └── coursesClass.cpp
├── assets/
│   └── Coursera.csv
└── build/  # This directory will be created by the Makefile
```
## 🔑 Key Features

- **CSV File Handling**: Efficiently reads and processes CSV files.
- **Data Type Conversion**: Converts tokenized values into appropriate data types.
- **Object-Oriented Design**: Demonstrates the application of object-oriented programming principles in C++.

## 💼 Skills Demonstrated 

- C++ Programming
- Data Processing
- Object-Oriented Programming
- Problem-Solving

## 🎓 Certification

I have successfully completed the ***Object-Oriented Programming Specialization*** from the **_University of London & Goldsmiths, University of London_** on Coursera. You can view my certificate [here](https://www.coursera.org/account/accomplishments/specialization/6A2SNU9HYQ2L).

