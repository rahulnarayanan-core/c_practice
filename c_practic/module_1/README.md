Module 1 — C Programming Fundamentals
Overview
This folder contains my C programming exercises for Module 1 of my Embedded C learning roadmap. The examples use sensor readings, ADC values, temperature monitoring, and simple device-control logic to connect C fundamentals with embedded-system scenarios.

Module status: Topics 1–9 have source files uploaded. Topic 10 (Recursion basics) is not included in the uploaded files yet.
Syllabus and progress
- [x] 1. Data types and sizes — Source uploaded
- [x] 2. Signed vs unsigned — Source uploaded
- [x] 3. Variables and constants — Source uploaded
- [x] 4. Operators and precedence — Source uploaded
- [x] 5. Type casting and conversion — Source uploaded
- [x] 6. Conditions and loops — Source uploaded
- [x] 7. Functions and function prototypes — Source uploaded
- [x] 8. Scope and lifetime — Source uploaded
- [x] 9. Arrays and strings — Source uploaded

Exercises, explanations, and results
The explanations below describe the uploaded source files. The output blocks are produced by compiling and running those files with GCC using the command shown in the build section. Results can vary slightly by platform for implementation-dependent type sizes and formatting.
1. Data types and sizes
Purpose: Practise fixed-width integer types from <stdint.h>, ordinary int and float, and the sizeof operator.

What the program demonstrates:
- uint8_t, uint16_t, and uint32_t variables for device status, sensor ID, ADC reading, and timer count.
- int for temperature and float for sensor voltage.
- Printing variable values and measuring their sizes with sizeof.
Result: The program prints the configured sensor values followed by the size of each variable. The exact sizeof(int) and sizeof(float) results are implementation-dependent; the fixed-width types have their specified widths when supported.

Program output (GCC run):
========== SENSOR DATA REPORT ==========
Device status: 1 bytes
Sensor ID: 1
ADC value: 4095
Counter: 100000
sesor voltage: 2.390000 v
temperature: 32 c
========== MEMORY SIZE ==========
Device status: 1 bytes
sensor id: 1 bytes
adc reading: 2 bytes
timer_count: 4 bytes
sesor voltage: 4 bytes
temperature: 4 bytes
2. Signed vs unsigned
Purpose: Compare signed and unsigned 8-bit integer ranges and observe unsigned wraparound.

What the program demonstrates:
- Signed 8-bit range: -128 to 127.
- Unsigned 8-bit range: 0 to 255.
- Example values -10 and 250.
- Incrementing uint8_t value 255, which wraps to 0.
Result: The overflow test prints 255 before increment and 0 after increment.

Code review note: The two labels for sin_min and sin_max both say min; the second label should say max. Also, for portable formatted output, cast small integer values to the matching printf argument type when using %u (for example, (unsigned)sin_max).

Program output (GCC run):
========== SIGNED VS UNSIGNED ==========
Signed 8-bit range:
min: -128 
min: 127 

Unsigned 8-bit range:
min: 0 
min: 255 
========== VALUE TEST ==========
signed value: -10 
unsigned value: 250 
========== OVERFLOW TEST ==========
 Unsigned before increment: 255 
 Unsigned after increment: 0
3. Variables and constants
Purpose: Practise mutable variables, const, and a preprocessor macro in a sensor threshold example.

What the program demonstrates:
- const int sensor_id and const int8_t max_temp.
- #define MAX_TEMP_LIMIT 80.
- Mutable temperature, ADC reading, and alarm status.
- Updating sensor values and setting the alarm when temperature exceeds the threshold.
Result: The initial temperature is 32 C and alarm status is 0. The updated temperature is 85 C, ADC reading is 1850, and alarm status becomes 1.

Program output (GCC run):
========== DEVICE CONFIGURATION ==========
sensor ID : 1 
max Temperature 80 
========== CURRENT DATA ==========
 temperature: 32 c
 ADC reading : 1500 
 Alarm status : 0 
========== UPDATED DATA ==========
 temperature: 85 c
 ADC reading : 1850 
 Alarm status : 1
4. Operators and precedence
Purpose: Use arithmetic, relational, logical, increment/decrement, and precedence rules in a sensor-control example.

What the program demonstrates:
- Arithmetic operations on ADC value 2500.
- Comparisons between temperature 85 and threshold 80.
- Logical AND to enable the fan only when the system is enabled and temperature is above threshold.
- Incrementing and decrementing a retry counter.
- Operator precedence with arithmetic expressions.
Result highlights:
- ADC + 500 = 3000
- ADC - 200 = 2300
- ADC * 2 = 5000
- ADC / 2 = 1250
- ADC % 100 = 0
- Temperature is above the threshold, so Fan Status: 1.
- 5 + 3 * 2 = 11; (5 + 3) * 2 = 16; 20 / 3 * 2 = 12 (integer arithmetic).
Program output (GCC run):
========== SENSOR CONTROL SYSTEM ==========

Arithmetic:
ADC + 500 = 3000
ADC - 200 = 2300
ADC * 2   = 5000
ADC / 2   = 1250
ADC % 100 = 0

Comparisons:
Temperature > Threshold  : 1
Temperature < Threshold  : 0
Temperature == Threshold : 0

Control Logic:
System Enabled: 1
Fan Status: 1

Retry Counter:
Initial: 0
After Increment: 1
After Increment: 2
After Decrement: 1

Operator Precedence:
5 + 3 * 2 = 11
(5 + 3) * 2 = 16
20 / 3 * 2 = 12

=========================================
5. Type casting and conversion
Purpose: Explore implicit conversion, integer division, explicit casts, widening, narrowing, and ADC-to-voltage conversion.

What the program demonstrates:
- Adding an integer and a float.
- Integer division assigned to a floating-point variable.
- Explicit conversion from float to int8_t.
- Widening a uint8_t value to uint16_t.
- Narrowing uint16_t value 300 to uint8_t.
- Converting ADC value 2048 to voltage using a 3.3 V reference and 12-bit maximum count 4095.
Result highlights:
- 5 + 2.5 produces 7.500000.
- 5 / 2 uses integer division and produces 2, even when assigned to float.
- Casting 2.5 to an integer produces 2.
- Widening 100 keeps the value 100.
- Narrowing 300 to uint8_t produces 44 on the usual 8-bit unsigned representation.
- Calculated voltage is approximately 1.650403 V.
Code review note: The output label uint18_t is a typo; the variable is uint16_t. To demonstrate floating-point division, cast an operand before dividing, e.g. (float)int_val / div. The current result = int_val / div; performs integer division first.

Program output (GCC run):
========== TYPE CONVERSION ==========
 Implicit Conversion: 
 int+ float = 7.500000 

 --Division:--
Integer division : 2
Float division: 2.000000 
float-> int
2.500000 -> 2 

widening:
uint8_t : 100 
uint16_t : 100 

narrowing:
uint16_t : 300 
uint18_t : 44 

ADC vloltage:
ADC Value: 2048 
 voltage :1.650403
6. Conditions and loops
Purpose: Classify motor temperature readings using a for loop and if / else if / else conditions.

Input readings: 28, 45, 62, 85, 95.

Result:
- 28 C → Normal
- 45 C → Warning
- 62 C → Warning
- 85 C → DANGER
- 95 C → DANGER
- Danger reading count: 2
Code review note: The final if (count >= 2) block currently contains printf(""), so it does not display a useful message. You can replace it with a meaningful alert message if that is the intended behavior.

Program output (GCC run):
===== MOTOR TEMPERATURE MONITOR =====
Reading 1: 28 C -> Status: Normal

Reading 2: 45 C -> Status: Warning

Reading 3: 62 C -> Status: Warning

Reading 4: 85 C -> Status: DANGER

Reading 5: 95 C -> Status: DANGER
danger reading: 2
7. Functions and function prototypes
Purpose: Split a simple sensor-monitoring task into separate functions.

Functions used:
- read_sensor(int a) returns a simulated sensor reading.
- display_sensor(int temp) prints the temperature.
- is_danger(int temp) returns 1 when temperature is at least 60, otherwise 0.
Input readings: 65, 60, 55.

Result:
- 65 C → DANGER
- 60 C → DANGER
- 55 C → System is safe
- Average temperature: 60
The program also demonstrates function prototypes before main() and function definitions after main().

Program output (GCC run):
Temperature: 65 C
DANGER!!!!!
Temperature: 60 C
DANGER!!!!!
Temperature: 55 C
System is safe.
average temperature: 60
8. Scope and lifetime
Purpose: Compare a local variable, a static local variable, and a global variable across three function calls.

What the program demonstrates:
- count inside local_count() is initialized to zero on every call.
- count inside static_count() retains its value between calls.
- global_count1 is a global variable and is updated by global_count().
Result:
---- Call 1 ----
local: 1
static: 1
global: 1

---- Call 2 ----
local: 1
static: 2
global: 2

---- Call 3 ----
local: 1
static: 3
global: 3
Program output (GCC run):

---- Call 1 ----
local: 1
static: 1
global: 1

---- Call 2 ----
local: 1
static: 2
global: 2

---- Call 3 ----
local: 1
static: 3
global: 3
9. Arrays and strings
Purpose: Process an array of ADC readings and practise basic string operations.

Array values: 100, 250, 400, 150, 500, 300.

Result:
- Sum: 1700
- Average: 283.33
- Minimum: 100
- Maximum: 500
- Sensor name: TEMP_SENSOR
- String length: 11
- String comparison: Sensor name matches!
Functions used: display_readings, calculate_sum, calculate_average, find_min, and find_max. The program also uses strlen() and strcmp() from <string.h>.

Program output (GCC run):
===== SENSOR DATA LOGGER =====
ADC[0] = 100
ADC[1] = 250
ADC[2] = 400
ADC[3] = 150
ADC[4] = 500
ADC[5] = 300

----- STATISTICS -----
Sum     : 1700
Average : 283.33
Minimum : 100
Maximum : 500

----- STRING OPERATIONS -----
Sensor name: TEMP_SENSOR
String length: 11
Sensor name matches!
Build and run
Install GCC if it is not already available. From this folder, compile an exercise with:
gcc -std=c11 -Wall -Wextra -Wpedantic 01_data_type.c -o app
./app
Change the source filename to run another exercise. For example:
gcc -std=c11 -Wall -Wextra -Wpedantic 09_arrays_strings.c -o app
./app
Repository structure
module-1-c-programming-fundamentals/
├── README.md
├── 01_data_type.c
├── 02_signed_unsigned.c
├── 03_variables_constants.c
├── 04_operators_precedenc.c
├── 05_type_casting.c
├── 06_conditions_loops.c
├── 07_functions.c
├── 08_scope_lifetime.c
└── 09_arrays_strings.c

Notes from code review
A few small corrections to revisit in the original exercises:
- 02_signed_unsigned.c: the output labels for sin_min and sin_max both say min; the second should say max. Match printf format specifiers to argument types.
- 05_type_casting.c: uint18_t in the output label is a typo for uint16_t. The expression int_val / div performs integer division before assignment to float; cast an operand to demonstrate floating-point division.
- 06_conditions_loops.c: the final if (count >= 2) currently prints an empty string. Add a meaningful alert message if intended.
- 01_data_type.c: sizeof results for ordinary C types such as int and float depend on the target/compiler. The fixed-width types express the intended bit widths.
These are review notes only; the uploaded .c source files have not been modified.

