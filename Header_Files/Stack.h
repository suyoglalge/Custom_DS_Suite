#pragma once

#include <iostream>
#include <climits>

namespace dslib
{
    template <class T>
    class StackNode
    {
        public:
            T data;
            StackNode<T>* next;
    };

    template <class T>
    class Stack
    {
        private:
            StackNode<T>* first;
            int icount;

        public:
            Stack();

            ~Stack();

            void push(T ino);
            T pop();

            void Display() const;
            int Count() const;

            bool IsEmpty() const;
            bool IsFull() const;

            T Peek() const;

            void DeleteAll();

            bool IsPresent(T ino) const;
            int Frequency(T ino) const;

            int FirstOccurence(T ino) const;
            int LastOccurence(T ino) const;

            int CountEven() const;
            int CountOdd() const;

            int CountPositive() const;
            int CountNegative() const;
            int Count0() const;

            T SumAll() const;
            T ProductAll() const;

            T Maximum() const;
            T Minimum() const;

            T SecondMaximum() const;
            T SecondMinimum() const;

            T Diffrence() const;
            double Avrage() const;

            void DisplayPrime() const;
            void DisplayPalindrome() const;
            void DisplayDivisible(int no) const;

            T SumDigit() const;
            int CountDigit() const;
    };


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Stack
                Description   : It is the default constructor of Stack class.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    Stack<T>::Stack()
    {
        first = nullptr;
        icount = 0;

        std::cout << "Stack Object Gets Created\n";
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ~Stack
                Description   : It is the destructor of Stack class.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    Stack<T>::~Stack()
    {
        DeleteAll();
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : push
                Description   : It inserts new node at the beginning of Stack.
                Parameters    : T
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Stack<T>::push(T ino)
    {
        StackNode<T>* newn = new StackNode<T>;

        newn->data = ino;
        newn->next = nullptr;

        newn->next = first;
        first = newn;

        icount++;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : pop
                Description   : It deletes first node from Stack and returns its data.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::pop()
    {
        if(first == nullptr)
        {
            std::cout << "Stack is Empty\n";
            return static_cast<T>(-1);
        }

        StackNode<T>* temp = first;

        T ivalue = first->data;

        first = first->next;

        delete temp;

        icount--;

        return ivalue;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Display
                Description   : It displays all elements of Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Stack<T>::Display() const
    {
        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            std::cout << "|" << temp->data << "|" << std::endl;

            temp = temp->next;
        }

        std::cout << std::endl;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count
                Description   : It returns total number of elements in Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::Count() const
    {
        return icount;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsEmpty
                Description   : It checks whether Stack is empty or not.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    bool Stack<T>::IsEmpty() const
    {
        return (icount == 0);
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsFull
                Description   : It checks whether Stack has reached maximum count limit.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    bool Stack<T>::IsFull() const
    {
        return (icount == INT_MAX);
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Peek
                Description   : It returns top element without deleting it.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::Peek() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        return first->data;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteAll
                Description   : It deletes all nodes from Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Stack<T>::DeleteAll()
    {
        StackNode<T>* temp = nullptr;

        while(first != nullptr)
        {
            temp = first;

            first = first->next;

            delete temp;

            icount--;
        }
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsPresent
                Description   : It checks whether given element is present in Stack.
                Parameters    : T
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    bool Stack<T>::IsPresent(T ino) const
    {
        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data == ino)
            {
                return true;
            }

            temp = temp->next;
        }

        return false;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Frequency
                Description   : It returns frequency of given element in Stack.
                Parameters    : T
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::Frequency(T ino) const
    {
        int iCount = 0;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data == ino)
            {
                iCount++;
            }

            temp = temp->next;
        }

        return iCount;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : FirstOccurence
                Description   : It returns first occurrence position from top of Stack.
                Parameters    : T
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::FirstOccurence(T ino) const
    {
        int iPos = 1;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data == ino)
            {
                return iPos;
            }

            iPos++;
            temp = temp->next;
        }

        return -1;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : LastOccurence
                Description   : It returns last occurrence position from top of Stack.
                Parameters    : T
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::LastOccurence(T ino) const
    {
        int iPos = 1;
        int iLast = -1;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data == ino)
            {
                iLast = iPos;
            }

            iPos++;
            temp = temp->next;
        }

        return iLast;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountEven
                Description   : It counts even elements in Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::CountEven() const
    {
        int iCount = 0;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data % 2 == 0)
            {
                iCount++;
            }

            temp = temp->next;
        }

        return iCount;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountOdd
                Description   : It counts odd elements in Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::CountOdd() const
    {
        int iCount = 0;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data % 2 != 0)
            {
                iCount++;
            }

            temp = temp->next;
        }

        return iCount;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountPositive
                Description   : It counts positive elements in Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::CountPositive() const
    {
        int iCount = 0;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data > 0)
            {
                iCount++;
            }

            temp = temp->next;
        }

        return iCount;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountNegative
                Description   : It counts negative elements in Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::CountNegative() const
    {
        int iCount = 0;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data < 0)
            {
                iCount++;
            }

            temp = temp->next;
        }

        return iCount;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count0
                Description   : It counts zero elements in Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::Count0() const
    {
        int iCount = 0;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data == 0)
            {
                iCount++;
            }

            temp = temp->next;
        }

        return iCount;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumAll
                Description   : It returns sum of all elements of Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::SumAll() const
    {
        T iSum = static_cast<T>(0);

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            iSum = iSum + temp->data;

            temp = temp->next;
        }

        return iSum;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ProductAll
                Description   : It returns product of all elements of Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::ProductAll() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        T iProduct = static_cast<T>(1);

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            iProduct = iProduct * temp->data;

            temp = temp->next;
        }

        return iProduct;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Maximum
                Description   : It returns maximum element from Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::Maximum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        T iMax = first->data;

        StackNode<T>* temp = first->next;

        while(temp != nullptr)
        {
            if(temp->data > iMax)
            {
                iMax = temp->data;
            }

            temp = temp->next;
        }

        return iMax;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Minimum
                Description   : It returns minimum element from Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::Minimum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        T iMin = first->data;

        StackNode<T>* temp = first->next;

        while(temp != nullptr)
        {
            if(temp->data < iMin)
            {
                iMin = temp->data;
            }

            temp = temp->next;
        }

        return iMin;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SecondMaximum
                Description   : It returns second largest distinct element from Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::SecondMaximum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        T firstmaximum = first->data;
        T secondmaximum = first->data;

        StackNode<T>* temp = first->next;

        while(temp != nullptr)
        {
            if(temp->data > firstmaximum)
            {
                secondmaximum = firstmaximum;
                firstmaximum = temp->data;
            }
            else if(temp->data != firstmaximum &&
                    (secondmaximum == firstmaximum || temp->data > secondmaximum))
            {
                secondmaximum = temp->data;
            }

            temp = temp->next;
        }

        if(firstmaximum == secondmaximum)
        {
            return static_cast<T>(-1);
        }

        return secondmaximum;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SecondMinimum
                Description   : It returns second smallest distinct element from Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::SecondMinimum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        T firstminimum = first->data;
        T secondminimum = first->data;

        StackNode<T>* temp = first->next;

        while(temp != nullptr)
        {
            if(temp->data < firstminimum)
            {
                secondminimum = firstminimum;
                firstminimum = temp->data;
            }
            else if(temp->data != firstminimum &&
                    (secondminimum == firstminimum || temp->data < secondminimum))
            {
                secondminimum = temp->data;
            }

            temp = temp->next;
        }

        if(firstminimum == secondminimum)
        {
            return static_cast<T>(-1);
        }

        return secondminimum;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Diffrence
                Description   : It returns difference between maximum and minimum elements.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::Diffrence() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        return (Maximum() - Minimum());
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Avrage
                Description   : It returns average of all elements of Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    double Stack<T>::Avrage() const
    {
        if(first == nullptr)
        {
            return -1.0;
        }

        double iSum = 0.0;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            iSum = iSum + temp->data;

            temp = temp->next;
        }

        return (iSum / icount);
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPrime
                Description   : It displays all prime numbers from Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Stack<T>::DisplayPrime() const
    {
        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            int iCount = 0;

            if(temp->data > 1)
            {
                for(int i = 1; i <= temp->data; i++)
                {
                    if(temp->data % i == 0)
                    {
                        iCount++;
                    }
                }

                if(iCount == 2)
                {
                    std::cout << temp->data << "\t";
                }
            }

            temp = temp->next;
        }

        std::cout << std::endl;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPalindrome
                Description   : It displays all palindrome numbers from Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Stack<T>::DisplayPalindrome() const
    {
        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            long long iNo = static_cast<long long>(temp->data);
            long long iOriginal = iNo;
            long long iReverse = 0;

            if(iNo >= 0)
            {
                while(iNo > 0)
                {
                    iReverse = (iReverse * 10) + (iNo % 10);

                    iNo = iNo / 10;
                }

                if(iReverse == iOriginal)
                {
                    std::cout << temp->data << "\t";
                }
            }

            temp = temp->next;
        }

        std::cout << std::endl;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayDivisible
                Description   : It displays elements divisible by given number.
                Parameters    : int
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void Stack<T>::DisplayDivisible(int no) const
    {
        if(no == 0)
        {
            return;
        }

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            if(temp->data % no == 0)
            {
                std::cout << temp->data << "\t";
            }

            temp = temp->next;
        }

        std::cout << std::endl;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumDigit
                Description   : It returns sum of digits of all elements of Stack.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    T Stack<T>::SumDigit() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        T iSum = static_cast<T>(0);

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            long long iNo = static_cast<long long>(temp->data);

            if(iNo < 0)
            {
                iNo = -iNo;
            }

            while(iNo > 0)
            {
                iSum = iSum + static_cast<T>(iNo % 10);

                iNo = iNo / 10;
            }

            temp = temp->next;
        }

        return iSum;
    }


    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountDigit
                Description   : It returns total number of digits in all Stack elements.
                Parameters    : None
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int Stack<T>::CountDigit() const
    {
        if(first == nullptr)
        {
            return -1;
        }

        int iCount = 0;

        StackNode<T>* temp = first;

        while(temp != nullptr)
        {
            long long iNo = static_cast<long long>(temp->data);

            if(iNo < 0)
            {
                iNo = -iNo;
            }

            if(iNo == 0)
            {
                iCount++;
            }

            while(iNo > 0)
            {
                iCount++;

                iNo = iNo / 10;
            }

            temp = temp->next;
        }

        return iCount;
    }

}