# C Project: Digit Extraction

Roll No: 2601100cse0073

## What the project does
This program reads an integer and uses modulo (% 10) and integer division (/ 10)
to extract its digits one by one. It prints:
- the original number
- the total number of digits
- the sum of the digits
- the reversed number

It also handles negative numbers (the minus sign is ignored for digit
extraction and shown again in the reversed output) and the special case 0
(1 digit, sum 0, reversed 0).

## How to compile and run
    gcc -Wall -Wextra -o digits digits.c
    ./digits

On Windows, run `digits.exe` instead of `./digits`.

## Sample input and output

Input: 1234

    Original number: 1234
    Total digits: 4
    Sum of digits: 10
    Reversed number: 4321

Input: -907

    Original number: -907
    (Number is negative, digits taken without the minus sign)
    Total digits: 3
    Sum of digits: 16
    Reversed number: -709

Input: 0

    Original number: 0
    Total digits: 1
    Sum of digits: 0
    Reversed number: 0
