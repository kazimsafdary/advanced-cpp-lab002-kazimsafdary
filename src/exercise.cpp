#include "project/exercise.hpp"
#include <algorithm>
#include <cctype>
#include <string>

// Exercise 1: sum all values from 1 to 100
int sum_1_to_100()
 {
    int sum = 0;

    for(int i =0; i<=100;i++)
    {
        sum += i;
    }

    return sum;
}

// Exercise 2: factorial of n
int factorial(int n) 
{
    // TODO: Add the code to compute factorial.
    int result = 1;
    int holder = 1;
    int holder2= 1;

    for(int i = 0; i<=n; i++)
    {
        holder2=holder;
        holder *= (n-i);
        result=holder2; 
    }

    return result;
}

// Exercise 3: check if a number is even
bool is_even(int value)
 {
    // TODO: Add code to return true if value is even.
       
    if((value%2)==0)
    {
        return 1;
    }
    
    return 0;   

}

// Exercise 4: maximum value in an array
int max_value(const int arr[], int size) 
{
    int maxvalue=arr[0];
    
    // TODO: Add code to find the maximum value.
    for(int i=1; i<size; i++)
    {
     
        if(arr[i]>=maxvalue){
            maxvalue = arr[i];
        }
        
    }

    return maxvalue;
}

// Exercise 5: minimum value in an array
int min_value(const int arr[], int size) {
    int maxvalue=arr[0];
    
    // TODO: Add code to find the maximum value.
    for(int i=1; i<size; i++)
    {
     
        if(arr[i]<=maxvalue){
            maxvalue = arr[i];
        }
        
    }

    return maxvalue;
}

// Exercise 6: average of array values
double average_of_array(const int arr[], int size) {
    // TODO: Add code to compute the average.
    
    float average = 0;
    int sum = 0;
    
    for(int i = 0; i<size; i++)
    {
    sum += arr[i];
    }

    average = sum/static_cast<float>(size);

    return average;

}

// Exercise 7: sum of digits in an integer
int sum_of_digits(int n) {
    // TODO: Add code to add all digits in n.
    int sum = 0;
    std::string numberAlpha = std::to_string(std::abs(n));
    
    for(char c : numberAlpha) 
    {
        int digit = c - '0';
        
        sum+=digit;
    }    

    return sum;
}

// Exercise 8: reverse a string
std::string reverse_string(const std::string& text) {

 std::string reversed = text;
    std::reverse(reversed.begin(),reversed.end());

    return reversed;
}

// Exercise 9: count vowels in a string
int count_vowels(const std::string& text) {
    // TODO: Add code to count vowels.
    int count = 0;
    std::string text2 = text;
    
    count += std::count(text2.begin(), text2.end(), 'a');
    count += std::count(text2.begin(), text2.end(), 'e');   
    count += std::count(text2.begin(), text2.end(), 'i');
    count += std::count(text2.begin(), text2.end(), 'o');
    count += std::count(text2.begin(), text2.end(), 'u');

    return count;
}

// Exercise 10: determine whether a number is prime
bool is_prime(int n) {
    if(n<=1)
    {
        return 0;
    }
    
    for (int i = 2; i* i <=n; i++)
    {
        
        if(n%i == 0)
        {
            return 0;
        }
    }
    return 1;
}

// Exercise 11: power function
int power(int base, int exponent) {
    // TODO: Add code to compute base^exponent.
    int answer=1; 
    
    for (int i= 1; i<=exponent; i++)
    {
        answer = base*answer;
    }
    

    return answer;
}

// Exercise 12: nth Fibonacci number
int fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;

    long long prev2 = 0; // F(0)
    long long prev1 = 1; // F(1)
    long long current = 0;

    for (int i = 2; i <= n; ++i) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    return current;
}
