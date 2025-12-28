1. The "Evil" Bit Hack
C
int i = *(int*)&x;
A 32-bit floating-point number  is stored in three parts: a sign bit, an exponent, and a mantissa. By "aliasing" the float as an integer, the code treats those bits as a standard integer. This allows the algorithm to perform integer math on the exponent of the number, which is the key to the speed.
2. The Magic Constant

i = 0x5f3759df - (i >> 1);
•	Bit Shift (>> 1): Shifting the bits to the right by one is the integer equivalent of dividing by 2.
•	Subtraction: Subtracting from the hexadecimal "magic constant" 0x5f3759df effectively handles the floating-point exponent bias and provides a remarkably accurate "first guess."
3. Newton’s Method
x = x * (1.5f - xhalf * x * x);
The bit hack provides a great starting point, but it isn't perfect. To refine the accuracy, the code uses Newton’s Method, an iterative process for finding the roots of a function.
