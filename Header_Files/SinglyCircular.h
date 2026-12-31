#pragma once

#include <iostream>

namespace dslib
{
    // Generic node for Singly Circular Linked List
    template <class T>
    class SinglyCircularNode
    {
    public:
        T data;
        SinglyCircularNode<T>* next;

        /*
            Function Name : SinglyCircularNode
            Description   : Initializes a node with data and a null next pointer.
            Parameters    : T value - value to store in the new node.
            Author        : Suyog Lalge
            Date          : 31-12-2026
        */
        SinglyCircularNode(T value)
        {
            data = value;
            next = nullptr;
        }
    };

    template <class T>
    class SinglyCircular
    {
    private:
        SinglyCircularNode<T>* first;
        SinglyCircularNode<T>* last;
        int icount;

    public:
        SinglyCircular();
        ~SinglyCircular();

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
                Function Name : SinglyCircular
                Description   : Initializes an empty singly circular linked list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    SinglyCircular<T>::SinglyCircular()
    {
        first = nullptr;
        last = nullptr;
        icount = 0;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ~SinglyCircular
                Description   : Releases all dynamically allocated nodes.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    SinglyCircular<T>::~SinglyCircular()
    {
        while(first != nullptr)
        {
            DeleteFirst();
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertFirst
                Description   : Inserts a new element at the beginning of the circular list.
                Parameters    : T ino
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::InsertFirst(T ino)
    {
        SinglyCircularNode<T>* newn = new SinglyCircularNode<T>(ino);

        if(first == nullptr)
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn->next = first;
            first = newn;
        }

        last->next = first;
        icount++;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertLast
                Description   : Inserts a new element at the end of the circular list.
                Parameters    : T ino
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::InsertLast(T ino)
    {
        SinglyCircularNode<T>* newn = new SinglyCircularNode<T>(ino);

        if(first == nullptr)
        {
            first = newn;
            last = newn;
        }
        else
        {
            last->next = newn;
            last = newn;
        }

        last->next = first;
        icount++;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Display
                Description   : Displays all elements in the circular list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::Display() const
    {
        if(first == nullptr)
        {
            return;
        }

        SinglyCircularNode<T>* temp = first;

        do
        {
            std::cout << "|" << temp->data << "|->" << std::endl;
            temp = temp->next;
        }
        while(temp != first);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count
                Description   : Returns the number of elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::Count() const
    {
        return icount;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteFirst
                Description   : Deletes the first element of the circular list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::DeleteFirst()
    {
        if(first == nullptr)
        {
            return;
        }
        else if(first == last)
        {
            delete first;
            first = nullptr;
            last = nullptr;
        }
        else
        {
            SinglyCircularNode<T>* temp = first;
            first = first->next;
            last->next = first;
            delete temp;
        }

        icount--;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteLast
                Description   : Deletes the last element of the circular list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::DeleteLast()
    {
        if(first == nullptr)
        {
            return;
        }
        else if(first == last)
        {
            delete first;
            first = nullptr;
            last = nullptr;
        }
        else
        {
            SinglyCircularNode<T>* temp = first;

            while(temp->next != last)
            {
                temp = temp->next;
            }

            delete last;
            last = temp;
            last->next = first;
        }

        icount--;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertAtPos
                Description   : Inserts an element at the specified one-based position.
                Parameters    : T ino, int ipos
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::InsertAtPos(T ino, int ipos)
    {
        if(ipos < 1 || ipos > icount + 1)
        {
            std::cout << "Invalid Position" << std::endl;
            return;
        }

        if(ipos == 1)
        {
            InsertFirst(ino);
        }
        else if(ipos == icount + 1)
        {
            InsertLast(ino);
        }
        else
        {
            SinglyCircularNode<T>* temp = first;
            SinglyCircularNode<T>* newn = new SinglyCircularNode<T>(ino);

            for(int i = 1; i < ipos - 1; i++)
            {
                temp = temp->next;
            }

            newn->next = temp->next;
            temp->next = newn;
            icount++;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteAtPos
                Description   : Deletes the element at the specified one-based position.
                Parameters    : int ipos
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::DeleteAtPos(int ipos)
    {
        if(ipos < 1 || ipos > icount)
        {
            std::cout << "Invalid Position" << std::endl;
            return;
        }

        if(ipos == 1)
        {
            DeleteFirst();
        }
        else if(ipos == icount)
        {
            DeleteLast();
        }
        else
        {
            SinglyCircularNode<T>* temp = first;

            for(int i = 1; i < ipos - 1; i++)
            {
                temp = temp->next;
            }

            SinglyCircularNode<T>* target = temp->next;
            temp->next = target->next;

            delete target;
            icount--;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsEmpty
                Description   : Checks whether the list is empty.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    bool SinglyCircular<T>::IsEmpty() const
    {
        return (icount == 0);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsPresent
                Description   : Checks whether the supplied value is present in the list.
                Parameters    : T ino
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    bool SinglyCircular<T>::IsPresent(T ino) const
    {
        if(first == nullptr)
        {
            return false;
        }

        SinglyCircularNode<T>* temp = first;

        do
        {
            if(ino == temp->data)
            {
                return true;
            }

            temp = temp->next;
        }
        while(temp != first);

        return false;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : FirstOccurence
                Description   : Returns the first position of the supplied value, or -1 if absent.
                Parameters    : T ino
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::FirstOccurence(T ino) const
    {
        if(first == nullptr)
        {
            return -1;
        }

        SinglyCircularNode<T>* temp = first;
        int ipos = 1;

        do
        {
            if(ino == temp->data)
            {
                return ipos;
            }

            ipos++;
            temp = temp->next;
        }
        while(temp != first);

        return -1;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : LastOccurence
                Description   : Returns the last position of the supplied value, or -1 if absent.
                Parameters    : T ino
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::LastOccurence(T ino) const
    {
        if(first == nullptr)
        {
            return -1;
        }

        SinglyCircularNode<T>* temp = first;
        int ipos = 1;
        int iret = -1;

        do
        {
            if(ino == temp->data)
            {
                iret = ipos;
            }

            ipos++;
            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Frequency
                Description   : Returns the number of occurrences of the supplied value.
                Parameters    : T ino
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::Frequency(T ino) const
    {
        if(first == nullptr)
        {
            return 0;
        }

        SinglyCircularNode<T>* temp = first;
        int iret = 0;

        do
        {
            if(ino == temp->data)
            {
                iret++;
            }

            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountEven
                Description   : Counts even elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::CountEven() const
    {
        if(first == nullptr)
        {
            return 0;
        }

        SinglyCircularNode<T>* temp = first;
        int iret = 0;

        do
        {
            if(temp->data % 2 == 0)
            {
                iret++;
            }

            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountOdd
                Description   : Counts odd elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::CountOdd() const
    {
        if(first == nullptr)
        {
            return 0;
        }

        SinglyCircularNode<T>* temp = first;
        int iret = 0;

        do
        {
            if(temp->data % 2 != 0)
            {
                iret++;
            }

            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountPositive
                Description   : Counts positive elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::CountPositive() const
    {
        if(first == nullptr)
        {
            return 0;
        }

        SinglyCircularNode<T>* temp = first;
        int iret = 0;

        do
        {
            if(temp->data > 0)
            {
                iret++;
            }

            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountNegative
                Description   : Counts negative elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::CountNegative() const
    {
        if(first == nullptr)
        {
            return 0;
        }

        SinglyCircularNode<T>* temp = first;
        int iret = 0;

        do
        {
            if(temp->data < 0)
            {
                iret++;
            }

            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count0
                Description   : Counts zero-valued elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::Count0() const
    {
        if(first == nullptr)
        {
            return 0;
        }

        SinglyCircularNode<T>* temp = first;
        int iret = 0;

        do
        {
            if(temp->data == 0)
            {
                iret++;
            }

            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountGreater
                Description   : Counts elements greater than the supplied value.
                Parameters    : T ino
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::CountGreater(T ino) const
    {
        if(first == nullptr)
        {
            return 0;
        }

        SinglyCircularNode<T>* temp = first;
        int iret = 0;

        do
        {
            if(temp->data > ino)
            {
                iret++;
            }

            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountSmaller
                Description   : Counts elements smaller than the supplied value.
                Parameters    : T ino
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::CountSmaller(T ino) const
    {
        if(first == nullptr)
        {
            return 0;
        }

        SinglyCircularNode<T>* temp = first;
        int iret = 0;

        do
        {
            if(temp->data < ino)
            {
                iret++;
            }

            temp = temp->next;
        }
        while(temp != first);

        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumAll
                Description   : Returns the sum of all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::SumAll() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(0);
        }

        SinglyCircularNode<T>* temp = first;
        T isum = static_cast<T>(0);

        do
        {
            isum = isum + temp->data;
            temp = temp->next;
        }
        while(temp != first);

        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumEven
                Description   : Returns the sum of even elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::SumEven() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(0);
        }

        SinglyCircularNode<T>* temp = first;
        T isum = static_cast<T>(0);

        do
        {
            if(temp->data % 2 == 0)
            {
                isum = isum + temp->data;
            }

            temp = temp->next;
        }
        while(temp != first);

        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumOdd
                Description   : Returns the sum of odd elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::SumOdd() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(0);
        }

        SinglyCircularNode<T>* temp = first;
        T isum = static_cast<T>(0);

        do
        {
            if(temp->data % 2 != 0)
            {
                isum = isum + temp->data;
            }

            temp = temp->next;
        }
        while(temp != first);

        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ProductAll
                Description   : Returns the product of all elements, or -1 when the list is empty.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::ProductAll() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyCircularNode<T>* temp = first;
        T iproduct = static_cast<T>(1);

        do
        {
            iproduct = iproduct * temp->data;
            temp = temp->next;
        }
        while(temp != first);

        return iproduct;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Maximum
                Description   : Returns the largest element, or -1 when the list is empty.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::Maximum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyCircularNode<T>* temp = first;
        T imax = first->data;

        do
        {
            if(temp->data > imax)
            {
                imax = temp->data;
            }

            temp = temp->next;
        }
        while(temp != first);

        return imax;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Minimum
                Description   : Returns the smallest element, or -1 when the list is empty.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::Minimum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyCircularNode<T>* temp = first;
        T imin = first->data;

        do
        {
            if(temp->data < imin)
            {
                imin = temp->data;
            }

            temp = temp->next;
        }
        while(temp != first);

        return imin;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Diffrence
                Description   : Returns the difference between the largest and smallest elements, or -1 when empty.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::Diffrence() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyCircularNode<T>* temp = first;
        T imin = temp->data;
        T imax = temp->data;

        do
        {
            if(temp->data < imin)
            {
                imin = temp->data;
            }

            if(temp->data > imax)
            {
                imax = temp->data;
            }

            temp = temp->next;
        }
        while(temp != first);

        return (imax - imin);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Avrage
                Description   : Returns the arithmetic average of all elements, or -1.0 when empty.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    double SinglyCircular<T>::Avrage() const
    {
        if(first == nullptr)
        {
            return -1.0;
        }

        SinglyCircularNode<T>* temp = first;
        double isum = 0.0;
        int count = 0;

        do
        {
            isum = isum + static_cast<double>(temp->data);
            count++;
            temp = temp->next;
        }
        while(temp != first);

        return (isum / count);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SecondMinimum
                Description   : Returns the second distinct smallest element, or -1 if unavailable.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::SecondMinimum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyCircularNode<T>* temp = first;
        T firstminimum = temp->data;
        T secondminimum = temp->data;

        do
        {
            if(temp->data < firstminimum)
            {
                secondminimum = firstminimum;
                firstminimum = temp->data;
            }
            else if(temp->data != firstminimum && (secondminimum == firstminimum || temp->data < secondminimum))
            {
                secondminimum = temp->data;
            }

            temp = temp->next;
        }
        while(temp != first);

        if(firstminimum == secondminimum)
        {
            return static_cast<T>(-1);
        }

        return secondminimum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SecondMaximum
                Description   : Returns the second distinct largest element, or -1 if unavailable.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::SecondMaximum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyCircularNode<T>* temp = first;
        T firstmaximum = temp->data;
        T secondmaximum = temp->data;

        do
        {
            if(temp->data > firstmaximum)
            {
                secondmaximum = firstmaximum;
                firstmaximum = temp->data;
            }
            else if(temp->data != firstmaximum && (secondmaximum == firstmaximum || temp->data > secondmaximum))
            {
                secondmaximum = temp->data;
            }

            temp = temp->next;
        }
        while(temp != first);

        if(firstmaximum == secondmaximum)
        {
            return static_cast<T>(-1);
        }

        return secondmaximum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPrime
                Description   : Displays all prime elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::DisplayPrime() const
    {
        if(first == nullptr)
        {
            return;
        }

        SinglyCircularNode<T>* temp = first;

        do
        {
            int divisorCount = 0;

            for(int j = 1; j <= temp->data; j++)
            {
                if(temp->data > 1 && temp->data % j == 0)
                {
                    divisorCount++;
                }
            }

            if(divisorCount == 2)
            {
                std::cout << temp->data << "\t";
            }

            temp = temp->next;
        }
        while(temp != first);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPerfect
                Description   : Displays all perfect numbers in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::DisplayPerfect() const
    {
        if(first == nullptr)
        {
            return;
        }

        SinglyCircularNode<T>* temp = first;

        do
        {
            T isum = static_cast<T>(0);

            for(int j = 1; j < temp->data; j++)
            {
                if(temp->data > 0 && temp->data % j == 0)
                {
                    isum = isum + j;
                }
            }

            if(isum == temp->data && temp->data > 0)
            {
                std::cout << temp->data << "\t";
            }

            temp = temp->next;
        }
        while(temp != first);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPalindrome
                Description   : Displays non-negative palindrome numbers in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::DisplayPalindrome() const
    {
        if(first == nullptr)
        {
            return;
        }

        SinglyCircularNode<T>* temp = first;

        do
        {
            long long i = static_cast<long long>(temp->data);
            long long j = 0;
            long long k = i;

            while(i > 0)
            {
                j = (j * 10) + (i % 10);
                i = i / 10;
            }

            if(j == k && k >= 0)
            {
                std::cout << temp->data << "\t";
            }

            temp = temp->next;
        }
        while(temp != first);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumDigit
                Description   : Returns the sum of all digits in all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T SinglyCircular<T>::SumDigit() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }

        SinglyCircularNode<T>* temp = first;
        T sum = static_cast<T>(0);

        do
        {
            long long i = static_cast<long long>(temp->data);

            if(i < 0)
            {
                i = -i;
            }

            while(i > 0)
            {
                sum = sum + static_cast<T>(i % 10);
                i = i / 10;
            }

            temp = temp->next;
        }
        while(temp != first);

        return sum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountDigit
                Description   : Returns the total number of digits in all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int SinglyCircular<T>::CountDigit() const
    {
        if(first == nullptr)
        {
            return -1;
        }

        SinglyCircularNode<T>* temp = first;
        int count = 0;

        do
        {
            long long i = static_cast<long long>(temp->data);

            if(i < 0)
            {
                i = -i;
            }

            if(i == 0)
            {
                count++;
            }

            while(i > 0)
            {
                count++;
                i = i / 10;
            }

            temp = temp->next;
        }
        while(temp != first);

        return count;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayDivisible
                Description   : Displays elements divisible by the supplied non-zero number.
                Parameters    : int no
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::DisplayDivisible(int no) const
    {
        if(first == nullptr || no == 0)
        {
            return;
        }

        SinglyCircularNode<T>* temp = first;

        do
        {
            if(temp->data % no == 0)
            {
                std::cout << temp->data << "\t";
            }

            temp = temp->next;
        }
        while(temp != first);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ReplaceEven
                Description   : Replaces every even element with zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::ReplaceEven()
    {
        if(first == nullptr)
        {
            return;
        }

        SinglyCircularNode<T>* temp = first;

        do
        {
            if(temp->data % 2 == 0)
            {
                temp->data = static_cast<T>(0);
            }

            temp = temp->next;
        }
        while(temp != first);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ReplaceOdd
                Description   : Replaces every odd element with zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void SinglyCircular<T>::ReplaceOdd()
    {
        if(first == nullptr)
        {
            return;
        }

        SinglyCircularNode<T>* temp = first;

        do
        {
            if(temp->data % 2 != 0)
            {
                temp->data = static_cast<T>(0);
            }

            temp = temp->next;
        }
        while(temp != first);
    }

} 