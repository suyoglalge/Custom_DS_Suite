
#pragma once

#include <iostream>

namespace dslib
{
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Class Name : Array
    //  Description : Generic Array Data Structure Library
    //  Author : Suyog Lalge
    //  Date : 31-12-2026
    //
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    class Array
    {
        private:

            T *Arr;
            int Alength;

        public:

            // Constructor / Destructor
            Array(int size);
            ~Array();

            // Input / Output
            void Display();
            void Accept();

            // Basic Operations
            int Count();
            T SumAll();
            double Avarage();
            T ProductAll();

            // Searching
            bool Search(T ino);
            int frequency(T ino);
            int FirstOccurance(T ino);
            int LastOccurance(T ino);

            // Extreme Values
            T Maximum();
            T Minimum();
            T SecondMaximum();
            T SecondMinimum();

            // Counting
            int CountEven();
            int CountOdd();
            int CountPositive();
            int CountNegative();
            int CountZero();
            int CountGreater(T ino);
            int CountSmaller(T ino);
            int CountDivisible(T ino);
            int CountPrime();
            int CountPalindrome();
            int SumDigitCount();

            // Summation
            T SumEven();
            T SumOdd();
            T SumDivisible(T ino);
            T SumPrime();
            T SumPalindrome();

            // Display Operations
            void DisplayEven();
            void DisplayOdd();
            void DisplayPositive();
            void DisplayNegative();
            void DisplayZero();
            void DisplayPrime();
            void DisplayPalindrome();
            void DisplayDigitCount();

            // Manipulation
            void ReplaceEven(T no);
            void ReplaceOdd(T no);
            void Reverse();

            // Validation
            bool IsSorted();
    };

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Array
    // Description   : Allocates memory dynamically for the array.
    // Parameters    : int size - number of elements.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    Array<T>::Array(int size)
    {
        Alength = size;
        Arr = new T[Alength];
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : ~Array
    // Description   : Deallocates dynamically allocated array memory.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    Array<T>::~Array()
    {
        delete[] Arr;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Display
    // Description   : Displays all elements of the array.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::Display()
    {
        for(int i = 0; i < Alength; i++)
        {
            std::cout << Arr[i] << std::endl;
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Accept
    // Description   : Accepts array elements from the user.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::Accept()
    {
        for(int i = 0; i < Alength; i++)
        {
            std::cout << "Enter Elements:" << std::endl;
            std::cin >> Arr[i];
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Count
    // Description   : Returns the number of elements in the array.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::Count()
    {
        return Alength;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Search
    // Description   : Checks whether the given value is present.
    // Parameters    : T ino - value to search.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    bool Array<T>::Search(T ino)
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] == ino)
            {
                return true;
            }
        }

        return false;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : frequency
    // Description   : Returns how many times the given value occurs.
    // Parameters    : T ino - value to count.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::frequency(T ino)
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] == ino)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : FirstOccurance
    // Description   : Returns the zero-based index of the first occurrence, or -1.
    // Parameters    : T ino - value to find.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::FirstOccurance(T ino)
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] == ino)
            {
                return i;
            }
        }

        return -1;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : LastOccurance
    // Description   : Returns the zero-based index of the last occurrence, or -1.
    // Parameters    : T ino - value to find.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::LastOccurance(T ino)
    {
        for(int i = Alength - 1; i >= 0; i--)
        {
            if(Arr[i] == ino)
            {
                return i;
            }
        }

        return -1;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Maximum
    // Description   : Returns the largest array element; requires a non-empty array.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::Maximum()
    {
        T imax = Arr[0];

        for(int i = 1; i < Alength; i++)
        {
            if(Arr[i] > imax)
            {
                imax = Arr[i];
            }
        }

        return imax;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Minimum
    // Description   : Returns the smallest array element; requires a non-empty array.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::Minimum()
    {
        T imin = Arr[0];

        for(int i = 1; i < Alength; i++)
        {
            if(Arr[i] < imin)
            {
                imin = Arr[i];
            }
        }

        return imin;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SumAll
    // Description   : Returns the sum of all array elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::SumAll()
    {
        T isum = T();

        for(int i = 0; i < Alength; i++)
        {
            isum = isum + Arr[i];
        }

        return isum;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Avarage
    // Description   : Returns the arithmetic average as a floating-point value.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    double Array<T>::Avarage()
    {
        T isum = T();

        for(int i = 0; i < Alength; i++)
        {
            isum = isum + Arr[i];
        }

        return static_cast<double>(isum) / Alength;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SumEven
    // Description   : Returns the sum of even-valued elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::SumEven()
    {
        T isum = T();

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % 2 == 0)
            {
                isum = isum + Arr[i];
            }
        }

        return isum;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SumOdd
    // Description   : Returns the sum of odd-valued elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::SumOdd()
    {
        T isum = T();

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % 2 != 0)
            {
                isum = isum + Arr[i];
            }
        }

        return isum;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : ProductAll
    // Description   : Returns the product of all elements; empty array returns 1.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::ProductAll()
    {
        T iproduct = static_cast<T>(1);

        for(int i = 0; i < Alength; i++)
        {
            iproduct = iproduct * Arr[i];
        }

        return iproduct;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountEven
    // Description   : Counts even-valued elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountEven()
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % 2 == 0)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountOdd
    // Description   : Counts odd-valued elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountOdd()
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % 2 != 0)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountPositive
    // Description   : Counts positive elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountPositive()
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] > 0)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountNegative
    // Description   : Counts negative elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountNegative()
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] < 0)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountZero
    // Description   : Counts elements equal to zero.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountZero()
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] == 0)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountGreater
    // Description   : Counts elements greater than the supplied value.
    // Parameters    : T ino - comparison value.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountGreater(T ino)
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] > ino)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountSmaller
    // Description   : Counts elements smaller than the supplied value.
    // Parameters    : T ino - comparison value.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountSmaller(T ino)
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] < ino)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : DisplayEven
    // Description   : Displays all even-valued elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::DisplayEven()
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % 2 == 0)
            {
                std::cout << Arr[i] << std::endl;
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : DisplayOdd
    // Description   : Displays all odd-valued elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::DisplayOdd()
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % 2 != 0)
            {
                std::cout << Arr[i] << std::endl;
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : DisplayPositive
    // Description   : Displays all positive elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::DisplayPositive()
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] > 0)
            {
                std::cout << Arr[i] << std::endl;
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : DisplayNegative
    // Description   : Displays all negative elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::DisplayNegative()
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] < 0)
            {
                std::cout << Arr[i] << std::endl;
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : DisplayZero
    // Description   : Displays all elements equal to zero.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::DisplayZero()
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] == 0)
            {
                std::cout << Arr[i] << std::endl;
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : ReplaceEven
    // Description   : Replaces every even element with the supplied value.
    // Parameters    : T no - replacement value.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::ReplaceEven(T no)
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % 2 == 0)
            {
                Arr[i] = no;
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : ReplaceOdd
    // Description   : Replaces every odd element with the supplied value.
    // Parameters    : T no - replacement value.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::ReplaceOdd(T no)
    {
        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % 2 != 0)
            {
                Arr[i] = no;
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : Reverse
    // Description   : Reverses the array in place.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::Reverse()
    {
        int start = 0;
        int end = Alength - 1;

        while(start < end)
        {
            T temp = Arr[start];
            Arr[start] = Arr[end];
            Arr[end] = temp;

            start++;
            end--;
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : IsSorted
    // Description   : Checks whether the array is in ascending order.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    bool Array<T>::IsSorted()
    {
        for(int i = 0; i < Alength - 1; i++)
        {
            if(Arr[i] > Arr[i + 1])
            {
                return false;
            }
        }

        return true;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SecondMaximum
    // Description   : Returns the second distinct largest value, or -1 if unavailable.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::SecondMaximum()
    {
        T imax = Arr[0];
        T isecondmax = T();
        bool found = false;

        for(int i = 1; i < Alength; i++)
        {
            if(Arr[i] > imax)
            {
                isecondmax = imax;
                imax = Arr[i];
                found = true;
            }
            else if(Arr[i] < imax && (!found || Arr[i] > isecondmax))
            {
                isecondmax = Arr[i];
                found = true;
            }
        }

        return found ? isecondmax : static_cast<T>(-1);
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SecondMinimum
    // Description   : Returns the second distinct smallest value, or -1 if unavailable.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::SecondMinimum()
    {
        T imin = Arr[0];
        T isecondmin = T();
        bool found = false;

        for(int i = 1; i < Alength; i++)
        {
            if(Arr[i] < imin)
            {
                isecondmin = imin;
                imin = Arr[i];
                found = true;
            }
            else if(Arr[i] > imin && (!found || Arr[i] < isecondmin))
            {
                isecondmin = Arr[i];
                found = true;
            }
        }

        return found ? isecondmin : static_cast<T>(-1);
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountDivisible
    // Description   : Counts elements divisible by the supplied divisor; divisor must be non-zero.
    // Parameters    : T ino - divisor.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountDivisible(T ino)
    {
        if(ino == 0)
        {
            return 0;
        }

        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % ino == 0)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SumDivisible
    // Description   : Returns the sum of elements divisible by the supplied divisor; divisor must be non-zero.
    // Parameters    : T ino - divisor.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::SumDivisible(T ino)
    {
        T isum = T();

        if(ino == 0)
        {
            return isum;
        }

        for(int i = 0; i < Alength; i++)
        {
            if(Arr[i] % ino == 0)
            {
                isum = isum + Arr[i];
            }
        }

        return isum;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : DisplayPrime
    // Description   : Displays all prime-number elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::DisplayPrime()
    {
        for(int i = 0; i < Alength; i++)
        {
            bool isprime = Arr[i] > 1;

            for(T j = 2; isprime && j < Arr[i]; j++)
            {
                if(Arr[i] % j == 0)
                {
                    isprime = false;
                }
            }

            if(isprime)
            {
                std::cout << Arr[i] << " ";
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountPrime
    // Description   : Counts prime-number elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountPrime()
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            bool isprime = Arr[i] > 1;

            for(T j = 2; isprime && j < Arr[i]; j++)
            {
                if(Arr[i] % j == 0)
                {
                    isprime = false;
                }
            }

            if(isprime)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SumPrime
    // Description   : Returns the sum of all prime-number elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::SumPrime()
    {
        T isum = T();

        for(int i = 0; i < Alength; i++)
        {
            bool isprime = Arr[i] > 1;

            for(T j = 2; isprime && j < Arr[i]; j++)
            {
                if(Arr[i] % j == 0)
                {
                    isprime = false;
                }
            }

            if(isprime)
            {
                isum = isum + Arr[i];
            }
        }

        return isum;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : DisplayPalindrome
    // Description   : Displays non-negative palindrome-number elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::DisplayPalindrome()
    {
        for(int i = 0; i < Alength; i++)
        {
            long long ino = static_cast<long long>(Arr[i]);
            long long original = ino;
            long long reverse = 0;

            if(ino < 0)
            {
                continue;
            }

            while(ino > 0)
            {
                reverse = reverse * 10 + ino % 10;
                ino /= 10;
            }

            if(reverse == original)
            {
                std::cout << Arr[i] << std::endl;
            }
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : CountPalindrome
    // Description   : Counts non-negative palindrome-number elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::CountPalindrome()
    {
        int icount = 0;

        for(int i = 0; i < Alength; i++)
        {
            long long ino = static_cast<long long>(Arr[i]);
            long long original = ino;
            long long reverse = 0;

            if(ino < 0)
            {
                continue;
            }

            while(ino > 0)
            {
                reverse = reverse * 10 + ino % 10;
                ino /= 10;
            }

            if(reverse == original)
            {
                icount++;
            }
        }

        return icount;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SumPalindrome
    // Description   : Returns the sum of non-negative palindrome-number elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Array<T>::SumPalindrome()
    {
        T isum = T();

        for(int i = 0; i < Alength; i++)
        {
            long long ino = static_cast<long long>(Arr[i]);
            long long original = ino;
            long long reverse = 0;

            if(ino < 0)
            {
                continue;
            }

            while(ino > 0)
            {
                reverse = reverse * 10 + ino % 10;
                ino /= 10;
            }

            if(reverse == original)
            {
                isum = isum + Arr[i];
            }
        }

        return isum;
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : DisplayDigitCount
    // Description   : Displays the number of digits in each array element.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Array<T>::DisplayDigitCount()
    {
        for(int i = 0; i < Alength; i++)
        {
            long long ino = static_cast<long long>(Arr[i]);

            if(ino < 0)
            {
                ino = -ino;
            }

            int icount = 0;

            if(ino == 0)
            {
                icount = 1;
            }

            while(ino > 0)
            {
                icount++;
                ino /= 10;
            }

            std::cout << "Number " << Arr[i] << " Contains :" << icount << " Elements" << std::endl;
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    // Function Name : SumDigitCount
    // Description   : Returns the total number of digits across all array elements.
    // Parameters    : None.
    // Author        : Suyog Lalge
    // Date          : 31-12-2026
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Array<T>::SumDigitCount()
    {
        int isum = 0;

        for(int i = 0; i < Alength; i++)
        {
            long long ino = static_cast<long long>(Arr[i]);

            if(ino < 0)
            {
                ino = -ino;
            }

            if(ino == 0)
            {
                isum++;
            }

            while(ino > 0)
            {
                isum++;
                ino /= 10;
            }
        }

        return isum;
    }
}
