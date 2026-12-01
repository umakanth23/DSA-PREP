//Link : https://leetcode.com/problems/divide-two-integers/description/


//Problem : Given two integers dividend and divisor, divide two integers without using multiplication, division, and mod operator.


Code : 

class Solution {
public:
    int divide(int dividend, int divisor) {

        // Handle overflow case
        if (dividend == INT_MIN && divisor == -1)
            return INT_MAX;

        // sign checking
        bool negative = (dividend < 0) != (divisor < 0);

        // Convert both numbers to positive long long
        long long a = abs((long long)dividend);
        long long b = abs((long long)divisor);

        long long quotient = 0;

        while(a>=b)
        {
            long long int temp = b;
            long long int count = 1;

            // Find the largest doubled divisor that fits 
            while(a>=(temp<<1))
            {
                temp = temp<<1;
                count = count<<1;
            }

            // Subtract that value
            a = a-temp;
            
            // Add count to quotient
            quotient = quotient + count;
        }

        // Restore the sign
        if (negative)
            quotient = -quotient;

        return (int)quotient;
       
    }
};