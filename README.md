printf '%s\n' \
'# Salesman Salary Management System' \
'' \
'## Overview' \
'A command-line C application that calculates a salesperson salary using base salary, sales commission, and performance bonus.' \
'' \
'## Features' \
'- Accepts salesperson details.' \
'- Calculates 2% commission on total computer sales.' \
'- Calculates bonuses based on salary thresholds.' \
'- Uses separate functions for commission and bonus calculations.' \
'- Performs basic input validation.' \
'- Displays a formatted salary report.' \
'' \
'## Technologies Used' \
'- C Programming' \
'- GCC Compiler' \
'- Standard C Libraries: stdio.h and string.h' \
'' \
'## Salary Calculation' \
'' \
'Commission = (Computers Sold x Computer Price x 2) / 100' \
'' \
'Subtotal = Base Salary + Commission' \
'' \
'| Subtotal | Bonus |' \
'|---|---:|' \
'| Below 30000 | 2000 |' \
'| 30000 to 50000 | 5000 |' \
'| Above 50000 | 8000 |' \
'' \
'Total Salary = Subtotal + Bonus' \
'' \
'## Project Structure' \
'```text' \
'salesman-salary-c/' \
'├── salesman_salary.c' \
'├── .gitignore' \
'└── README.md' \
'```' \
'' \
'## Getting Started' \
'' \
'Clone the repository:' \
'```bash' \
'git clone https://github.com/priyanshusingh-codes/salesman-salary-c.git' \
'cd salesman-salary-c' \
'```' \
'' \
'Compile:' \
'```bash' \
'gcc -Wall -Wextra -std=c11 salesman_salary.c -o salary' \
'```' \
'' \
'Run:' \
'```bash' \
'./salary' \
'```' \
'' \
'## Concepts Practiced' \
'- Variables and data types' \
'- Functions and modular programming' \
'- Conditional statements' \
'- Input and output' \
'- String handling' \
'- Arithmetic operations' \
'- Basic input validation' \
'' \
'## Future Improvements' \
'- Support multiple salespersons.' \
'- Store salary records in files.' \
'- Generate monthly and annual reports.' \
'- Improve input validation.' \
'- Add a menu-driven interface.' \
'' \
'## Author' \
'Priyanshu Singh' \
'B.Tech in Information Technology' \
'Netaji Subhash Engineering College, Kolkata' \
'' \
'GitHub: https://github.com/priyanshusingh-codes' \
> README.md