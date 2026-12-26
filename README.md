# 📘 C Programming Fundamentals

Core C programming fundamentals, modular logic building, array manipulations, and handbook revision.

## 📑 Table of Contents

- [🧮 Basics, Formulas & Unit Conversions](#-basics-formulas--unit-conversions) (1–22)
- [📦 Arrays & Two-Pointer Logic](#-arrays--two-pointer-logic) (23–32)
- [🔁 Loops & Digit Manipulation](#-loops--digit-manipulation) (33–47)
- [🔀 If-Else, Switch & Nested Conditionals](#-if-else-switch--nested-conditionals) (48–69)
- [🔄 Sentinel-Controlled Loops](#-sentinel-controlled-loops) (70–84)
- [🧩 Functions](#-functions) (85–101)
- [🧮 2D Arrays](#-2d-arrays) (102-115) 
- [🔤 Strings](#-strings) (116-122)

---

## 🧮 Basics, Formulas & Unit Conversions

| S.No | Topic / Logic | Key Concept / Formula | Source Code |
| :---: | :--- | :--- | :--- |
| 1 | **Area of Rectangle** | Basic arithmetic multiplication logic to compute area of a rectangle | [`area_rectangle.c`](./area_rectangle.c) |
| 2 | **Area of Circle** | Computing circle area using floating-point arithmetic and precision formatting | [`area_of_circle.c`](./area_of_circle.c) |
| 3 | **Swap Without 3rd Variable** | Arithmetic swap technique using addition and subtraction without temporary variable overhead | [`swap_without_3rd_variable.c`](./swap_without_3rd_variable.c) |
| 4 | **Simple Interest Calculation** | Input-driven financial interest calculation using float precision and multi-variable guard clause | [`simple_interest.c`](./simple_interest.c) |
| 5 | **Compound Interest Calculation** | Calculates pure compound interest using `pow()` from `math.h` with direct principal subtraction and negative guard clauses | [`compound_interest.c`](./compound_interest.c) |
| 6 | **Days to Weeks Conversion** | Converts total days into weeks and remaining days using integer division and modulus operator with guard clause | [`days_to_weeks.c`](./days_to_weeks.c) |
| 7 | **3-Digit Extraction** | Extracts hundreds, tens, and units digits using arithmetic operators with continuous `while` loop boundary validation | [`extract_digits.c`](./extract_digits.c) |
| 8 | **GST Price Calculation** | Calculates 18% GST on cost with floating-point precision conversion and negative input validation loop | [`gst_calculator.c`](./gst_calculator.c) |
| 9 | **Fuel Mileage Calculator** | Calculates fuel efficiency using float division with negative input validation and division-by-zero guard clauses | [`fuel_mileage.c`](./fuel_mileage.c) |
| 10 | **Celsius to Fahrenheit Conversion** | Converts Celsius to Fahrenheit using explicit float division with Absolute Zero (`-273.15°C`) guard clause | [`celsius_to_fahrenheit.c`](./celsius_to_fahrenheit.c) |
| 11 | **Fahrenheit to Celsius Converter** | Converts Fahrenheit to Celsius using explicit float literals with Absolute Zero (`-459.67°F`) guard clause | [`fahrenheit_to_celsius.c`](./fahrenheit_to_celsius.c) |
| 12 | **Gross Salary Calculator** | Calculates gross salary using percentage allowances with multi-variable negative guard clauses | [`gross_salary.c`](./gross_salary.c) |
| 13 | **Age Calculator (Months & Days)** | Calculates approximate months, total days (including leap days), and leap year count with negative input guard clause | [`age_calculator.c`](./age_calculator.c) |
| 14 | **Total Wages Calculator** | Calculates total employee pay based on hours worked and hourly rate with input validation guard clauses | [`total_wages.c`](./total_wages.c) |
| 15 | **Distance Unit Conversion** | Converts kilometers into meters and centimeters using explicit float scaling with input guard clause | [`km_to_m_cm.c`](./km_to_m_cm.c) |
| 16 | **Interest Earned Calculator** | Calculates net interest earned from principal and final received amount with input guard clauses | [`interest_earned.c`](./interest_earned.c) |
| 17 | **Apple Distribution Calculator** | Calculates equal distribution and remaining quotient of apples per student with zero-division guard clause | [`apple_distribution.c`](./apple_distribution.c) |
| 18 | **GB to MB Digital Storage Converter** | Converts storage size from Gigabytes to Megabytes using binary conversion factor (`1024`) with input guard clause | [`gb_to_mb.c`](./gb_to_mb.c) |
| 19 | **Student Subject Marks & Average** | Calculates total marks and average for three subjects using floating-point literals with negative input guard clause | [`subject_marks.c`](./subject_marks.c) |
| 20 | **Currency Denomination Breakdown** | Calculates minimum Indian currency notes (`500, 200, 100, 50, 20, 10`) for an amount using division and modulo operators | [`currency_denomination.c`](./currency_denomination.c) |
| 21 | **Sum of Three Amounts** | Calculates the cumulative sum of three transaction amounts with input validation for negative values | [`three_amount_sum.c`](./three_amount_sum.c) |
| 22 | **Student Details Record** | Captures and displays student name, class, and roll number with string formatting and input validation guard clauses | [`student_details.c`](./student_details.c) |

---

## 📦 Arrays & Two-Pointer Logic

| S.No | Topic / Logic | Key Concept / Formula | Source Code |
| :---: | :--- | :--- | :--- |
| 23 | **Sum of Array** | Dynamic length `sizeof(arr)/sizeof(arr[0])` | [`array_sum.c`](./array_sum.c) |
| 24 | **Maximum Element** | Single-pass comparison (`arr[i] > max`) | [`array_max.c`](./array_max.c) |
| 25 | **Minimum Element** | Single-pass comparison (`arr[i] < min`) | [`array_min.c`](./array_min.c) |
| 26 | **Find Maximum & Minimum in Array** | Finds the largest and smallest elements in an array using single-pass linear traversal and array bounds validation | [`array_min_max.c`](./array_min_max.c) |
| 27 | **Array Subtraction** | Sequential subtraction (`subtract -= arr[i]`) | [`array_subtract.c`](./array_subtract.c) |
| 28 | **Sequential Array Subtraction** | Performs sequential subtraction across array elements starting from the first element with array boundary guard clause | [`array_sequential_subtraction.c`](./array_sequential_subtraction.c) |
| 29 | **Second Largest Element** | Single-pass update (`INT_MIN` check) | [`array_second_largest.c`](./array_second_largest.c) |
| 30 | **Array Sum & Average Calculator** | Computes the total sum and floating-point average of array elements with bounds validation and explicit typecasting | [`array_sum_average.c`](./array_sum_average.c) |
| 31 | **Array Reversal** | Two-Pointer technique (`left < right` swap) | [`array_reverse.c`](./array_reverse.c) |
| 32 | **Two-Pointer Array Reversal** | In-place array element swapping using `left` and `right` pointers with `O(n/2)` swaps | [`array_reversed.c`](./array_reversed.c) |

---

## 🔁 Loops & Digit Manipulation

| S.No | Topic / Logic | Key Concept / Formula | Source Code |
| :---: | :--- | :--- | :--- |
| 33 | **Print 1 to 100** | Basic `for` loop iteration printing numbers up to N | [`simple_loop.c`](./simple_loop.c) |
| 34 | **Multiplication Table** | Formatted table output using `for` loop iteration | [`multiplication_table.c`](./multiplication_table.c) |
| 35 | **Dynamic Star Pattern** | Right-angled triangle with user-defined rows using nested loops | [`pattern_star.c`](./pattern_star.c) |
| 36 | **Sum of Digits** | Extract and accumulate digits using `% 10` and `/ 10` in a `while` loop | [`sum_of_digits.c`](./sum_of_digits.c) |
| 37 | **Sum of Even Digits** | Extracts digits of an integer using a `while` loop and calculates the sum of all even digits | [`sum_even_digits.c`](./sum_even_digits.c) |
| 38 | **Find Largest Digit in a Number** | Extracts digits of an integer using a `while` loop to find and display the maximum individual digit | [`largest_digit.c`](./largest_digit.c) |
| 39 | **Number of Digits** | Digit counting algorithm using `do-while` loop with edge-case protection for zero | [`number_of_digits.c`](./number_of_digits.c) |
| 40 | **Reverse a Number** | Reversing digits using modulo `% 10`, multiplication `* 10`, and division `/ 10` | [`reverse_number.c`](./reverse_number.c) |
| 41 | **Palindrome Number Check** | Validates if an integer reads the same backward as forward using digit extraction and reversal logic | [`palindrome.c`](./palindrome.c) |
| 42 | **Armstrong Number Check** | Dynamic `n`-digit Armstrong number validation using modulo extraction | [`armstrong.c`](./armstrong.c) |
| 43 | **Factorial Calculation** | Iterative factorial calculation handling edge cases (`0! = 1`, negative numbers) using `unsigned long long` | [`factorial.c`](./factorial.c) |
| 44 | **Fibonacci Series Generation** | Iterative generation of Fibonacci sequence up to `n` terms using two-variable sliding window logic | [`fibonacci.c`](./fibonacci.c) |
| 45 | **Prime Number Check** | Optimized `O(√n)` primality test using `i * i <= n` condition | [`prime_check.c`](./prime_check.c) |
| 46 | **Count & Print Primes in Range** | Range iteration (2 to 50) printing individual primes and tracking total count using `O(√n)` primality test | [`prime_count_range.c`](./prime_count_range.c) |
| 47 | **Password Authentication System** | Attempt-controlled `while` loop managing login security with a 3-attempt limit and macro definitions | [`password_authentication.c`](./password_authentication.c) |

---

## 🔀 If-Else, Switch & Nested Conditionals

| S.No | Topic / Logic | Key Concept / Formula | Source Code |
| :---: | :--- | :--- | :--- |
| 48 | **Even or Odd Check** | Check divisibility using `number % 2 == 0` | [`even_odd.c`](./even_odd.c) |
| 49 | **Leap Year Check** | Conditions: <code>((year % 4 == 0 && year % 100 != 0) &#124;&#124; (year % 400 == 0))</code> | [`leap_year.c`](./leap_year.c) |
| 50 | **Largest of Three Numbers** | Conditional checks using `a >= b && a >= c` | [`largest_three.c`](./largest_three.c) |
| 51 | **Smallest of Three Numbers** | Finds the smallest among three integers using logical AND operators with equality handling and negative guard clause | [`smallest_of_three.c`](./smallest_of_three.c) |
| 52 | **Simple Calculator** | Basic arithmetic operations using `if-else` ladder, explicit `(float)` typecasting, and division-by-zero check | [`simple_calculator.c`](./simple_calculator.c) |
| 53 | **Voting Eligibility Checker** | Validates voting eligibility based on age with negative input guard clause | [`voting_eligibility.c`](./voting_eligibility.c) |
| 54 | **Scholarship Eligibility Calculator** | Evaluates student marks using an `if-else` ladder to determine scholarship tiers with input bounds validation | [`scholarship.c`](./scholarship.c) |
| 55 | **Temperature Classification System** | Categorizes atmospheric temperature into distinct weather conditions using an optimized `if-else` ladder | [`temperature_classifier.c`](./temperature_classifier.c) |
| 56 | **Student Grade Classification System** | Evaluates student scores into Distinction, Pass, and Fail tiers with validated input bounds | [`student_grading.c`](./student_grading.c) |
| 57 | **Grace Marks Calculation System** | Calculates eligible grace marks based on class tier and number of failed subjects using `switch-case` logic | [`grace_marks_system.c`](./grace_marks_system.c) |
| 58 | **ATM Cash Withdrawal System** | Simulates ATM cash withdrawal with checks for negative inputs, insufficient balance, and denomination multiples of 100 | [`atm_withdrawal.c`](./atm_withdrawal.c) |
| 59 | **Advanced ATM Withdrawal with Minimum Balance** | Simulates ATM cash withdrawal with checks for negative values, denomination multiples of 100, and minimum post-withdrawal balance rule | [`atm_advanced.c`](./atm_advanced.c) |
| 60 | **Interactive ATM Menu System** | Menu-driven ATM simulator using a `while` loop supporting balance checking, validated deposits, and secure withdrawals | [`atm_menu_system.c`](./atm_menu_system.c) |
| 61 | **Voter Eligibility & Verification System** | Nested conditional branching validating user age and voter ID status (`1` or `0`) with comprehensive error handling | [`voter_eligibility_system.c`](./voter_eligibility_system.c) |
| 62 | **Senior Citizen Utility Discount System** | Conditional nested branching applying senior citizen discounts based on unit consumption thresholds and user input validation | [`senior_discount_system.c`](./senior_discount_system.c) |
| 63 | **Triangle Angle Validator** | Conditional branching verifying triangle validity using angle sum property (`180` degrees) with strict non-positive input validation | [`triangle_angle_validator.c`](./triangle_angle_validator.c) |
| 64 | **Service Bonus System** | Nested conditional branching evaluating years of service and performance ratings for bonus eligibility | [`service_bonus_system.c`](./service_bonus_system.c) |
| 65 | **Income Tax Slabs Calculator** | Nested conditional branching calculating income tax slabs based on citizen age categories and income thresholds with floating-point precision | [`income_tax_calculator.c`](./income_tax_calculator.c) |
| 66 | **Tiered Discount & Membership System** | Conditional nested branching evaluating purchase amount thresholds and membership status with proper default total initialization | [`discount_system.c`](./discount_system.c) |
| 67 | **Loan Eligibility & Credit System** | Nested conditional branching sequentially validating age, salary, and credit score thresholds with clean scoping | [`loan_eligibility_system.c`](./loan_eligibility_system.c) |
| 68 | **Sports Selection & Fitness System** | Nested conditional branching sequentially validating age, fitness test status, and performance score thresholds | [`sports_selection_system.c`](./sports_selection_system.c) |
| 69 | **Credit Score Interest Calculator** | Multi-branching range-based conditional ladder evaluating credit score brackets for variable interest rates with input validation | [`credit_interest_calculator.c`](./credit_interest_calculator.c) |

---

## 🔄 Sentinel-Controlled Loops

| S.No | Topic / Logic | Key Concept / Formula | Source Code |
| :---: | :--- | :--- | :--- |
| 70 | **Toll Plaza & Traffic Violation System** | Sentinel-controlled `while` loop system calculating vehicle tolls, speed fines, and axle rule violations | [`toll_plaza_system.c`](./toll_plaza_system.c) |
| 71 | **Amusement Park Ticketing System** | Sentinel-controlled `while` loop system managing visitor entries, age tiers, ride discounts, and revenue tracking | [`amusement_park_system.c`](./amusement_park_system.c) |
| 72 | **Sentinel-Controlled Marks Summation** | Accumulates subject marks dynamically using a `while` loop until a sentinel termination value is entered | [`sum_subject_marks.c`](./sum_subject_marks.c) |
| 73 | **Electricity Billing System** | Sentinel-controlled `while` loop managing tiered electricity usage rates, senior citizen discounts, and revenue tracking | [`electricity_billing.c`](./electricity_billing.c) |
| 74 | **Positive Readings Counter** | Sentinel-controlled `while` loop tracking and counting valid positive sensor readings while filtering out non-positive values | [`positive_readings_counter.c`](./positive_readings_counter.c) |
| 75 | **Marks Average Calculator** | Sentinel-controlled `while` loop accumulating valid marks and computing precise floating-point averages | [`marks_average_calculator.c`](./marks_average_calculator.c) |
| 76 | **Even and Odd Counter System** | Sentinel-controlled `while` loop categorizing numbers into even/odd with positive validation and final summary | [`even_odd_counter.c`](./even_odd_counter.c) |
| 77 | **Highest Sales Tracker** | Sentinel-controlled `while` loop tracking the maximum sales amount entered with negative validation | [`highest_sales_tracker.c`](./highest_sales_tracker.c) |
| 78 | **Household Units Aggregator** | Sentinel-controlled `while` loop accumulating electricity units and counting active households with negative validation | [`household_units_aggregator.c`](./household_units_aggregator.c) |
| 79 | **Product Sequence Tracker** | Sentinel-controlled `while` loop accumulating the product and count of positive numbers entered | [`product_sequence_tracker.c`](./product_sequence_tracker.c) |
| 80 | **Multiple of 3 or 5 Filter System** | Sentinel-controlled `while` loop validating and accumulating numbers that are multiples of 3 or 5 with error handling | [`multiple_filter_sum.c`](./multiple_filter_sum.c) |
| 81 | **Price Expense Tracker** | Sentinel-controlled `while` loop tracking expenses, filtering invalid/zero prices, and counting high-value purchases (`>500`) | [`price_expense_tracker.c`](./price_expense_tracker.c) |
| 82 | **Advanced Number Analytics System** | Sentinel-controlled `while` loop multi-metric analysis including sentinel inclusion in negative counts | [`number_analytics_system.c`](./number_analytics_system.c) |
| 83 | **Advanced Expense Tracker** | Sentinel-controlled `while` loop tracking expenses, counting high-value purchases (`>500`), and filtering negative invalid entries | [`advanced_expense_tracker.c`](./advanced_expense_tracker.c) |
| 84 | **Product Sequence Filter System** | Sentinel-controlled `while` loop accumulating products of positive numbers while handling negative validation errors | [`product_sequence_filter.c`](./product_sequence_filter.c) |

---

## 🧩 Functions

| S.No | Topic / Logic | Key Concept / Formula | Source Code |
| :---: | :--- | :--- | :--- |
| 85 | **Modular Arithmetic Calculator System** | C program implementing user-defined functions (`add`, `subtract`, `multiply`, `division`, `modulus`) for arithmetic operations with division-by-zero safety guards | [`calculator_functions.c`](./calculator_functions.c) |
| 86 | **Factorial Calculation System** | Modular C function using `unsigned long long` to compute factorials with negative input guard validation | [`factorial_calculator.c`](./factorial_calculator.c) |
| 87 | **Square Calculation System** | Modular C function computing the square of a user-input integer with parameter passing and return values | [`square_calculator.c`](./square_calculator.c) |
| 88 | **Prime Numbers in Range** | Modular `void` function checking prime numbers across a range using `j * j <= i` optimization, `continue` guard for `< 2`, and flag-based loop exit | [`prime_range_function.c`](./prime_range_function.c) |
| 89 | **Celsius to Fahrenheit Converter** | Modular `float` function with prototype declaration converting Celsius to Fahrenheit using `9.0f / 5.0f` to avoid integer division | [`celsius_to_fahrenheit2.c`](./celsius_to_fahrenheit2.c) |
| 90 | **Billing Calculation System** | Modular `float` function accumulating item `price * quantity` totals with `item <= 0` validation and proper variable scoping | [`billing_system.c`](./billing_system.c) |
| 91 | **Number Sign Checker Function** | Modular `int` function returning `1` for positive, `-1` for negative, and `0` for zero using `if-else` branches | [`check_number_sign.c`](./check_number_sign.c) |
| 92 | **Digit Counter Function** | Modular `int` function counting total digits using a `do-while` loop and `number /= 10` (handles `0` and negative numbers) | [`count_digits_function.c`](./count_digits_function.c) |
| 93 | **Armstrong Number Checker Function** | Modular `int` function counting digits with `do-while` and raising each digit to `count` power via nested loops, with negative-input guard in `main` | [`armstrong_function.c`](./armstrong_function.c) |
| 94 | **Fibonacci Series Generator Function** | Modular `void` function printing `n` Fibonacci terms using iterative state shifting (`a`, `b`, `c`) with `number <= 0` input validation | [`fibonacci_function.c`](./fibonacci_function.c) |
| 95 | **Employee Working Hours Function** | Modular `void` function computing per-employee total hours via nested loops, resetting `total_hours`, and checking the `>= 40` target | [`employee_total_hours_function.c`](./employee_total_hours_function.c) |
| 96 | **Binary 0/1 Array Counter** | Modular `void` function reading `0` and `1` values into an array and counting occurrences with `number <= 0` guard in `main` | [`count_binary_elements.c`](./count_binary_elements.c) |
| 97 | **Palindrome Number Checker Function** | Modular `int` function reversing digits via `reverse = reverse * 10 + digit` on a copy of input with `number <= 0` guard | [`palindrome_function.c`](./palindrome_function.c) |
| 98 | **Book Price Search & Min/Max Function** | Modular `void` function performing linear search with `break` and single-pass `max`/`min` tracking on an array with `number <= 0` guard in `main` | [`book_price_function.c`](./book_price_function.c) |
| 99 | **Largest Digit & Frequency Function** | Modular `void` function extracting digits via `% 10` and `/ 10` to track the largest digit and its repeat count using `if / else if` with `number <= 0` guard in `main` | [`largest_digit_function.c`](./largest_digit_function.c) |
| 100 | **Row-Wise Binary Counter Function** | Modular `void` function counting `0`s and `1`s per row and overall via nested loops with invalid dimension guard in `main` and binary (`0`/`1`) input validation | [`row_binary_counter_function.c`](./row_binary_counter_function.c) |
| 101 | **Largest & Second Largest Function** | Modular `void` function finding the largest and distinct second largest array elements with indices in a single pass, handling duplicates and `INT_MIN` edge cases via index flags with `number <= 0` guard in `main` | [`second_largest_function.c`](./second_largest_function.c) |
 
---

## 🧮 2D Arrays

| S.No | Program Name | Description | Source Code |
| :---: | :--- | :--- | :--- |
| 102 | **2D Array Input & Display Function** | Modular `void` function reading and printing a row-major `row x col` matrix via nested `for` loops with invalid dimension guard in `main` | [`array_2d_function.c`](./array_2d_function.c) |
| 103 | **2D Array Sum Function** | Modular `int` function (`sum`) reading, displaying, and returning the total sum of a `row x col` 2D array via nested `for` loops with invalid dimension guard in `main` | [`array_2d_sum_function.c`](./array_2d_sum_function.c) |
| 104 | **2D Array Row-Wise Sum Function** | Modular `void` function (`sum_2Darray`) calculating and printing the sum of each row in a `row x col` matrix via nested `for` loops with per-row sum reset and invalid dimension guard in `main` | [`row_sum_2d_function.c`](./row_sum_2d_function.c) |
| 105 | **2D Array Column-Wise Sum Function** | Modular `void` function (`column_sum`) calculating and printing the sum of each column in a `row x col` matrix via column-major nested `for` loops with per-column sum reset and invalid dimension guard in `main` | [`col_sum_2d_function.c`](./col_sum_2d_function.c) |
| 106 | **2D Array Maximum Element Function** | Modular `void` function (`max_2Darray`) finding the maximum element and its `[row][col]` index in a `row x col` matrix initialized from `arr[0][0]` with invalid dimension guard in `main` | [`max_2d_array_function.c`](./max_2d_array_function.c) |
| 107 | **2D Matrix Addition Function** | Modular `void` function (`sum_2matrix`) reading two `row x col` matrices, computing their element-wise sum into a third matrix, and displaying the result with invalid dimension guard in `main` | [`matrix_addition_2d_function.c`](./matrix_addition_2d_function.c) |
| 108 | **2D Array Minimum Element Function** | Modular `void` function (`min_2Darray`) finding the minimum element and its `[row][col]` index in a `row x col` matrix initialized from `arr[0][0]` with invalid dimension guard in `main` | [`min_2d_array_function.c`](./min_2d_array_function.c) |
| 109 | **2D Array Even & Odd Counter Function** | Modular `void` function (`even_odd2Darray`) counting total even and odd elements in a `row x col` matrix via modulo check with invalid dimension guard in `main` | [`even_odd_2d_array_function.c`](./even_odd_2d_array_function.c) |
| 110 | **2D Array Row-Wise Maximum Function** | Modular `void` function (`large_inRow`) finding and printing the maximum element of each row in a `row x col` matrix using `INT_MIN` per-row reset with invalid dimension guard in `main` | [`row_max_2d_function.c`](./row_max_2d_function.c) |
| 111 | **2D Array Column-Wise Minimum Function** | Modular `void` function (`min_columnWise`) finding and printing the minimum element of each column in a `row x col` matrix via column-major traversal (`arr[j][i]`) and `INT_MAX` per-column reset with invalid dimension guard in `main` | [`col_min_2d_function.c`](./col_min_2d_function.c) |
| 112 | **2D Array Positive, Negative & Zero Counter Function** | Modular `void` function (`count_positive_negative`) counting positive, negative, and zero elements in a `row x col` matrix with invalid dimension guard in `main` | [`pos_neg_zero_2d_function.c`](./pos_neg_zero_2d_function.c) |
| 113 | **2D Array Maximum Row Sum Function** | Modular `void` function (`max_row_sum`) calculating each row's sum in a `row x col` matrix and tracking the 1-based row with the highest total using `INT_MIN` with invalid dimension guard in `main` | [`max_row_sum_2d_function.c`](./max_row_sum_2d_function.c) |
| 114 | **2D Matrix Transpose** | Reads a `row x col` matrix with an invalid dimension guard and prints its transpose directly using column-major traversal (`arr[j][i]`) | [`matrix_transpose_2d.c`](./matrix_transpose_2d.c) |
| 115 | **2D Square Matrix Multiplication** | Reads two `row x col` square matrices with a positive and equal-dimension guard, multiplies them using triple nested loops (`first[i][k] * second[k][j]`), and prints the resultant matrix | [`square_matrix_multiplication_2d.c`](./square_matrix_multiplication_2d.c) |

---

## 🔤 Strings

| S.No | Program Name | Description | Code |
| :---: | :--- | :--- | :---: |
| 116 | **String Character Counter** | Reads a string via `fgets()` and counts vowels, consonants, digits, spaces, and special characters using a `while` loop stopping at `'\0'` and `'\n'` | [`string_char_counter.c`](./string_char_counter.c) |
| 117 | **String Uppercase to Lowercase Converter** | Reads a string via `fgets()`, converts uppercase letters (`A–Z`) to lowercase using ASCII offset (`+ 32`), strips the trailing `'\n'`, and counts total conversions | [`string_to_lowercase.c`](./string_to_lowercase.c) |
| 118 | **String Lowercase to Uppercase Converter** | Reads a string via `fgets()`, converts lowercase letters (`a–z`) to uppercase using ASCII offset (`- 32`), strips the trailing `'\n'`, and counts total conversions | [`string_to_uppercase.c`](./string_to_uppercase.c) |
| 119 | **String Palindrome Checker** | Reads a string via `fgets()`, calculates length manually while stripping the trailing `'\n'`, and verifies palindromes using a two-pointer (`left`/`right`) `while` loop with early `break` | [`string_palindrome.c`](./string_palindrome.c) |
| 120 | **String Character Frequency Counter** | Reads a string via `fgets()`, counts each character's occurrences using nested loops, skips `'\n'`, and marks visited duplicates with `'*'` to avoid repeat output | [`string_char_frequency.c`](./string_char_frequency.c) |
| 121 | **In-Place String Reversal** | Reads a string via `fgets()`, calculates length manually while stripping the trailing `'\n'`, and reverses the string in place using two-pointer (`left`/`right`) character swapping | [`string_reverse.c`](./string_reverse.c) |
| 122 | **String Character Search & Occurrence Counter** | Reads a string via `fgets()` and a target character via `scanf(" %c")`, scans the string using a `0`/`1` flag and counter to report whether the character exists and how many times it occurs | [`string_char_search.c`](./string_char_search.c) |