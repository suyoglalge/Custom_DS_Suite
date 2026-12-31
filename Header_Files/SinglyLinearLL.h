#pragma once

#include <iostream>

namespace dslib
{
    // Generic node for Singly Linked List
    template <class T>
    class SinglyLLnode
    {
        public:
            T data;
            SinglyLLnode<T>* next;

            /*
                Function Name : SinglyLLnode
                Description   : Initializes a node with data and a null next pointer.
                Parameters    : T value - value to store in the new node.
                Author        : Suyog Lalge
                Date          : 30-12-2026
            */
            SinglyLLnode(T value)
            {
                data = value;
                next = nullptr;
            }
    };

    template <class T>
    class SinglyLL
    {
        private:
            SinglyLLnode<T>* first;
            int icount;

        public:
            SinglyLL();

            ~SinglyLL();

            void InsertFirst(T ino);

            void InsertLast(T ino);

            void Display() const;

            int Count() const;

            void DeleteFirst();

            void DeleteLast();

            void InsertAtPos(T ino, int ipos);

            void DeleteAtPos(int ipos);

            bool IsEmpty() const;

            bool IsPresent(T ino) const;

            int FirstOccurence(T ino) const;

            int LastOccurence(T ino) const;

            int Frequency(T ino) const;

            int CountEven() const;

            int CountOdd() const;

            int CountPositive() const;

            int CountNegative() const;

            int Count0() const;

            int CountGreater(T ino) const;

            int CountSmaller(T ino) const;

            T SumAll() const;

            T SumEven() const;

            T SumOdd() const;

            T ProductAll() const;

            T Maximum() const;

            T Minimum() const;

            T Diffrence() const;

            double Avrage() const;

            T SecondMinimum() const;

            T SecondMaximum() const;

            void DisplayPrime() const;

            void DisplayPerfect() const;

            void DisplayPalindrome() const;

            T SumDigit() const;

            int CountDigit() const;

            void DisplayDivisible(int no) const;

            void ReplaceEven();

            void ReplaceOdd();
    };

    // -------------------- Function Definitions --------------------

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SinglyLL
                Description   : Initializes an empty singly linked list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    SinglyLL<T>::SinglyLL()
    {
        first = nullptr;
        icount = 0;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

                Function Name : ~SinglyLL
                Description   : Releases all dynamically allocated nodes.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    SinglyLL<T>::~SinglyLL()
    {
        while(first != nullptr)
        {
            DeleteFirst();
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertFirst
                Description   : Inserts a new element at the beginning of the list.
                Parameters    : T ino - value to insert at the beginning.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void SinglyLL<T>::InsertFirst(T ino)
    {
        SinglyLLnode<T>* newn = new SinglyLLnode<T>(ino);

        if(first==NULL)
        {
            first = newn;
        }
        else 
        {
            newn->next = first;
            first = newn;
        }
        
        icount++;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertLast
                Description   : Inserts a new element at the end of the list.
                Parameters    : T ino - value to insert at the end.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void SinglyLL<T>::InsertLast(T ino)
    {
        SinglyLLnode<T>* newn = new SinglyLLnode<T>(ino);

        if(first == nullptr)
        {
            first = newn;
        }
        else
        {
            SinglyLLnode<T>* temp = first;
            while(temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newn;
        }
        icount++;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Display
                Description   : Displays all elements of the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void SinglyLL<T>::Display() const
    {
        SinglyLLnode<T>* temp = first;
        while(temp != nullptr)
        {
            std::cout << "|" << temp->data << "|->" << std::endl;
            temp = temp->next;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count
                Description   : Returns the total number of nodes in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    int SinglyLL<T>::Count() const
    {
        return icount;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteFirst
                Description   : Deletes the first node of the list, if present.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void SinglyLL<T>::DeleteFirst()
    {
        if(first == nullptr)
        {
            return;
        }

        SinglyLLnode<T>* temp = first;
        first = first->next;
        delete temp;
        icount--;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteLast
                Description   : Deletes the last node of the list, if present.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void SinglyLL<T>::DeleteLast()
    {
        if(first == nullptr)
        {
            return;
        }

        if(first->next == nullptr)
        {
            delete first;
            first = nullptr;
        }
        else
        {
            SinglyLLnode<T>* temp = first;
            while(temp->next->next != nullptr)
            {
                temp = temp->next;
            }
            delete temp->next;
            temp->next = nullptr;
        }
        icount--;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertAtPos
                Description   : Inserts an element at the supplied 1-based position.
                Parameters    : T ino - value to insert; int ipos - 1-based insertion position.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void SinglyLL<T>::InsertAtPos(T ino, int ipos)
    {
        if(ipos < 1 || ipos > icount + 1)
        {
            std::cout << "Invalid Position" << std::endl;
            return;
        }

        if(ipos == 1)
        {
            InsertFirst(ino);
            return;
        }
        if(ipos == icount + 1)
        {
            InsertLast(ino);
            return;
        }

        SinglyLLnode<T>* temp = first;
        for(int i = 1; i < ipos - 1; i++)
        {
            temp = temp->next;
        }

        SinglyLLnode<T>* newn = new SinglyLLnode<T>(ino);
        newn->next = temp->next;
        temp->next = newn;
        icount++;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteAtPos
                Description   : Deletes the node at the supplied 1-based position.
                Parameters    : int ipos - 1-based position of the node to delete.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    void SinglyLL<T>::DeleteAtPos(int ipos)
    {
        if(ipos < 1 || ipos > icount)
        {
            std::cout << "Invalid Position" << std::endl;
            return;
        }

        if(ipos == 1)
        {
            DeleteFirst();
            return;
        }
        if(ipos == icount)
        {
            DeleteLast();
            return;
        }

        SinglyLLnode<T>* temp = first;
        for(int i = 1; i < ipos - 1; i++)
        {
            temp = temp->next;
        }

        SinglyLLnode<T>* target = temp->next;
        temp->next = target->next;
        delete target;
        icount--;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsEmpty
                Description   : Returns true if the list contains no nodes.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    bool SinglyLL<T>::IsEmpty() const
    {
        return (icount == 0);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsPresent
                Description   : Checks whether the supplied value is present.
                Parameters    : T ino - value to search for.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

    template <class T>
    bool SinglyLL<T>::IsPresent(T ino) const
    {
        SinglyLLnode<T>* temp = first;
        while(temp != nullptr)
        {
            if(ino == temp->data)
            {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : FirstOccurence
                Description   : Returns the 1-based position of the first occurrence.
                Parameters    : T ino - value whose first occurrence position is required.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::FirstOccurence(T ino) const
    {
        SinglyLLnode<T>* temp = first;
        int ipos = 1;

        while(temp != nullptr)
        {
            if(ino == temp->data)
            {
                return ipos;
            }
            ipos++;
            temp = temp->next;
        }
        return ipos;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : LastOccurence
                Description   : Returns the 1-based position of the last occurrence, or 0 if absent.
                Parameters    : T ino - value whose last occurrence position is required.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::LastOccurence(T ino) const
    {
        SinglyLLnode<T>* temp = first;
        int ipos = 1;
        int iret = 0;

        while(temp != nullptr)
        {
            if(ino == temp->data)
            {
                iret = ipos;
            }
            ipos++;
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Frequency
                Description   : Returns how many times the supplied value occurs.
                Parameters    : T ino - value whose frequency is required.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::Frequency(T ino) const
    {
        SinglyLLnode<T>* temp = first;
        int iret = 0;

        while(temp != nullptr)
        {
            if(ino == temp->data)
            {
                iret++;
            }
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountEven
                Description   : Counts all even numeric elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::CountEven() const
    {
        SinglyLLnode<T>* temp = first;
        int iret = 0;
        while(temp != nullptr)
        {
            if(temp->data % 2 == 0) iret++;
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountOdd
                Description   : Counts all odd numeric elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::CountOdd() const
    {
        SinglyLLnode<T>* temp = first;
        int iret = 0;
        while(temp != nullptr)
        {
            if(temp->data % 2 != 0) iret++;
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountPositive
                Description   : Counts all positive numeric elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::CountPositive() const
    {
        SinglyLLnode<T>* temp = first;
        int iret = 0;
        while(temp != nullptr)
        {
            if(temp->data > 0) iret++;
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountNegative
                Description   : Counts all negative numeric elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::CountNegative() const
    {
        SinglyLLnode<T>* temp = first;
        int iret = 0;
        while(temp != nullptr)
        {
            if(temp->data < 0) iret++;
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count0
                Description   : Counts all elements equal to zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::Count0() const
    {
        SinglyLLnode<T>* temp = first;
        int iret = 0;
        while(temp != nullptr)
        {
            if(temp->data == 0) iret++;
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountGreater
                Description   : Counts elements greater than the supplied value.
                Parameters    : T ino - comparison value; counts elements greater than it.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::CountGreater(T ino) const
    {
        SinglyLLnode<T>* temp = first;
        int iret = 0;
        while(temp != nullptr)
        {
            if(temp->data > ino) iret++;
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountSmaller
                Description   : Counts elements smaller than the supplied value.
                Parameters    : T ino - comparison value; counts elements smaller than it.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::CountSmaller(T ino) const
    {
        SinglyLLnode<T>* temp = first;
        int iret = 0;
        while(temp != nullptr)
        {
            if(temp->data < ino) iret++;
            temp = temp->next;
        }
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumAll
                Description   : Returns the sum of all elements; empty list returns zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::SumAll() const
    {
        SinglyLLnode<T>* temp = first;
        T isum = T{};
        while(temp != nullptr)
        {
            isum = isum + temp->data;
            temp = temp->next;
        }
        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumEven
                Description   : Returns the sum of all even elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::SumEven() const
    {
        SinglyLLnode<T>* temp = first;
        T isum = T{};
        while(temp != nullptr)
        {
            if(temp->data % 2 == 0) isum = isum + temp->data;
            temp = temp->next;
        }
        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumOdd
                Description   : Returns the sum of all odd elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::SumOdd() const
    {
        SinglyLLnode<T>* temp = first;
        T isum = T{};
        while(temp != nullptr)
        {
            if(temp->data % 2 != 0) isum = isum + temp->data;
            temp = temp->next;
        }
        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ProductAll
                Description   : Returns the product of all elements; empty list returns one.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::ProductAll() const
    {
        SinglyLLnode<T>* temp = first;
        T iproduct = static_cast<T>(1);
        while(temp != nullptr)
        {
            iproduct = iproduct * temp->data;
            temp = temp->next;
        }
        return iproduct;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Maximum
                Description   : Returns the maximum element, or T(-1) for an empty list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::Maximum() const
    {
        if(first == nullptr)
        {
            std::cout << "List is empty:" << std::endl;
            return static_cast<T>(-1);
        }

        SinglyLLnode<T>* temp = first;
        T imax = temp->data;
        while(temp != nullptr)
        {
            if(temp->data > imax) imax = temp->data;
            temp = temp->next;
        }
        return imax;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Minimum
                Description   : Returns the minimum element, or T(-1) for an empty list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::Minimum() const
    {
        if(first == nullptr)
        {
            std::cout << "List is empty:" << std::endl;
            return static_cast<T>(-1);
        }

        SinglyLLnode<T>* temp = first;
        T imin = temp->data;
        while(temp != nullptr)
        {
            if(temp->data < imin) imin = temp->data;
            temp = temp->next;
        }
        return imin;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Diffrence
                Description   : Returns maximum minus minimum, or T(-1) for an empty list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::Diffrence() const
    {
        if(first == nullptr)
        {
            std::cout << "List is empty" << std::endl;
            return static_cast<T>(-1);
        }

        SinglyLLnode<T>* temp = first;
        T imin = temp->data;
        T imax = temp->data;

        while(temp != nullptr)
        {
            if(temp->data < imin) imin = temp->data;
            if(temp->data > imax) imax = temp->data;
            temp = temp->next;
        }
        return (imax - imin);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Avrage
                Description   : Returns the arithmetic average, or -1.0 for an empty list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    double SinglyLL<T>::Avrage() const
    {
        if(first == nullptr)
        {
            std::cout << "Cannot divide by zero:" << std::endl;
            return -1.0;
        }

        SinglyLLnode<T>* temp = first;
        T isum = T{};
        int inodes = 0;

        while(temp != nullptr)
        {
            isum = isum + temp->data;
            inodes++;
            temp = temp->next;
        }
        return (static_cast<double>(isum) / inodes);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SecondMinimum
                Description   : Returns the second distinct minimum, or T(-1) if unavailable.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::SecondMinimum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyLLnode<T>* temp = first;
        T firstminimum = temp->data;
        T secondminimum = temp->data;

        while(temp != nullptr)
        {
            if(temp->data < firstminimum)
            {
                secondminimum = firstminimum;
                firstminimum = temp->data;
            }
            else if(temp->data > firstminimum &&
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
                Function Name : SecondMaximum
                Description   : Returns the second distinct maximum, or T(-1) if unavailable.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::SecondMaximum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyLLnode<T>* temp = first;
        if(temp->next == nullptr)
        {
            return static_cast<T>(-1);
        }

        T firstmaximum = temp->data;
        T secondmaximum = temp->data;

        while(temp != nullptr)
        {
            if(temp->data > firstmaximum)
            {
                secondmaximum = firstmaximum;
                firstmaximum = temp->data;
            }
            else if(temp->data < firstmaximum &&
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
                Function Name : DisplayPrime
                Description   : Displays all elements that are prime numbers.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyLL<T>::DisplayPrime() const
    {
        SinglyLLnode<T>* temp = first;

        while(temp != nullptr)
        {
            T value = temp->data;
            int factors = 0;

            if(value > 1)
            {
                for(T j = 1; j <= value; j++)
                {
                    if(value % j == 0) factors++;
                }
            }

            if(factors == 2)
            {
                std::cout << temp->data << "\t";
            }
            temp = temp->next;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPerfect
                Description   : Displays all elements that are perfect numbers.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyLL<T>::DisplayPerfect() const
    {
        SinglyLLnode<T>* temp = first;

        while(temp != nullptr)
        {
            T sum = T{};
            for(T j = 1; j < temp->data; j++)
            {
                if(temp->data % j == 0) sum = sum + j;
            }

            if(sum == temp->data && temp->data > 0)
            {
                std::cout << temp->data << "\t";
            }
            temp = temp->next;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPalindrome
                Description   : Displays all non-negative palindrome-number elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyLL<T>::DisplayPalindrome() const
    {
        SinglyLLnode<T>* temp = first;

        while(temp != nullptr)
        {
            long long value = static_cast<long long>(temp->data);
            long long original = value;
            long long reverse = 0;

            if(value >= 0)
            {
                long long number = value;
                while(number > 0)
                {
                    reverse = (reverse * 10) + (number % 10);
                    number = number / 10;
                }

                if(reverse == original)
                {
                    std::cout << temp->data << "\t";
                }
            }
            temp = temp->next;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumDigit
                Description   : Returns the sum of digits of all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyLL<T>::SumDigit() const
    {
        SinglyLLnode<T>* temp = first;
        T sum = T{};

        while(temp != nullptr)
        {
            long long value = static_cast<long long>(temp->data);
            if(value < 0) value = -value;

            while(value > 0)
            {
                sum = sum + static_cast<T>(value % 10);
                value = value / 10;
            }
            temp = temp->next;
        }
        return sum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountDigit
                Description   : Returns the total digit count across all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyLL<T>::CountDigit() const
    {
        SinglyLLnode<T>* temp = first;
        int count = 0;

        while(temp != nullptr)
        {
            long long value = static_cast<long long>(temp->data);
            if(value < 0) value = -value;

            if(value == 0)
            {
                count++;
            }
            else
            {
                while(value > 0)
                {
                    count++;
                    value = value / 10;
                }
            }
            temp = temp->next;
        }
        return count;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayDivisible
                Description   : Displays elements divisible by the supplied non-zero number.
                Parameters    : int no - divisor used to check divisibility.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyLL<T>::DisplayDivisible(int no) const
    {
        SinglyLLnode<T>* temp = first;
        while(temp != nullptr)
        {
            if(no != 0 && temp->data % no == 0)
            {
                std::cout << temp->data << "\t";
            }
            temp = temp->next;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ReplaceEven
                Description   : Replaces every even element with zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyLL<T>::ReplaceEven()
    {
        SinglyLLnode<T>* temp = first;
        while(temp != nullptr)
        {
            if(temp->data % 2 == 0)
            {
                temp->data = T{};
            }
            temp = temp->next;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ReplaceOdd
                Description   : Replaces every odd element with zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 30-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyLL<T>::ReplaceOdd()
    {
        SinglyLLnode<T>* temp = first;
        while(temp != nullptr)
        {
            if(temp->data % 2 != 0)
            {
                temp->data = T{};
            }
            temp = temp->next;
        }
    }
}
