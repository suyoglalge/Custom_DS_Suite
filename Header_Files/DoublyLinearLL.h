#pragma once

#include <iostream>

namespace dslib
{
    // Generic node for Doubly Linked List
    template <class T>
    class DoublyLLnode
    {
        public:
            T data;
            DoublyLLnode<T>* next;
            DoublyLLnode<T>* prev;

            /*
                Function Name : DoublyLLnode
                Description   : Initializes a node with data and null next and previous pointers.
                Parameters    : T value - value to store in the new node.
                Author        : Suyog Lalge
                Date          : 31-12-2026
            */
            DoublyLLnode(T value)
            {
                data = value;
                next = nullptr;
                prev = nullptr;
            }
    };

    template <class T>
    class DoublyLL
    {
        private:
            DoublyLLnode<T>* first;
            int icount;

        public:
            DoublyLL();

            ~DoublyLL();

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
            void DisplayReverse() const;
            void Reverse();
            bool CheckSorted() const;
    };

    // -------------------- Function Definitions --------------------

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DoublyLL
                Description   : Initializes an empty doubly linked list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    DoublyLL<T>::DoublyLL()
    {
        first = nullptr;
        icount = 0;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ~DoublyLL
                Description   : Releases all dynamically allocated nodes.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    DoublyLL<T>::~DoublyLL()
    {
        while(first != nullptr)
        {
            DeleteFirst();
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertFirst
                Description   : Inserts a new element at the beginning of the list.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::InsertFirst(T ino)
    {
        DoublyLLnode<T>* newn = new DoublyLLnode<T>(ino);

        if(first==nullptr)
        {
            first = newn;
            newn->prev = nullptr;
        }
        else
        {
            newn->next = first;
            first->prev = newn;
            first= newn;

        }

        icount++;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertLast
                Description   : Inserts a new element at the end of the list.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::InsertLast(T ino)
    {
        DoublyLLnode<T>* newn=nullptr;
        DoublyLLnode<T>* temp=nullptr;

        newn = new DoublyLLnode<T>(ino);

        if(first==nullptr)
        {
            first = newn;
        }
        else
        {
            temp = first;

            while(temp->next!=nullptr)
            {
                temp = temp->next;
            }

            temp->next = newn;
            newn->prev = temp;
        }

        icount++;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Display
                Description   : Displays all elements of the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::Display() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;

        while(temp!=nullptr)
        {
            std::cout<<"|"<<temp->data<<"|->"<<std::endl;
            temp = temp->next;
        }
}

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count
                Description   : Returns the total number of nodes in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::Count() const
    {
        return icount;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteFirst
                Description   : Deletes the first node of the list, if present.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::DeleteFirst()
    {
        if(first==nullptr)
        {
            return;
        }
        else if(first->next==nullptr)
        {
            delete(first);
            first=nullptr;
        }
        else
        {
            DoublyLLnode<T>* temp = nullptr;

            temp = first;
            first = first->next;
            first->prev = nullptr;
            delete(temp);

        }

        icount--;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteLast
                Description   : Deletes the last node of the list, if present.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::DeleteLast()
    {
        if(first==nullptr)
        {
            return;
        }
        else if(first->next==nullptr)
        {
            delete(first);
            first=nullptr;
        }
        else
        {
            DoublyLLnode<T>* temp = nullptr;
            DoublyLLnode<T>* target = nullptr;

            temp = first;

            while(temp->next->next!=nullptr)
            {
                temp=temp->next;
            }

            delete(temp->next);
            temp->next = nullptr;

        }

        icount--;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertAtPos
                Description   : Inserts an element at the supplied 1-based position.
                Parameters    : T ino - value supplied to the function., int ipos - 1-based position used by the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::InsertAtPos(T ino, int ipos)
    {
        if((ipos<1)||(ipos>icount+1))
        {
            std::cout<<"Invalid Position"<<std::endl;
            return;
        }

        if(ipos==1)
        {
            InsertFirst(ino);
        }
        else if(ipos==icount+1)
        {
            InsertLast(ino);
        }
        else
        {
            int i=0;

            DoublyLLnode<T>* temp = nullptr;
            DoublyLLnode<T>* newn = new DoublyLLnode<T>(ino);

            temp = first;

            for (i=1 ; i<ipos-1 ; i++)
            {
                temp = temp->next;
            }

            newn->next=temp->next;
            temp->next->prev = newn;

            temp->next = newn;
            newn->prev = temp;

            icount++;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteAtPos
                Description   : Deletes the node at the supplied 1-based position.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::DeleteAtPos(int ipos)
    {
        if((ipos<1)||(ipos>icount))
        {
            std::cout<<"Invalid Position"<<std::endl;
            return;
        }

        if(ipos==1)
        {
            DeleteFirst();
        }
        else if(ipos==icount)
        {
            DeleteLast();
        }
        else
        {
            int i=0;

            DoublyLLnode<T>* temp = nullptr;
            DoublyLLnode<T>* target = nullptr;

            temp = first;

            for (i=1 ; i<ipos-1 ; i++)
            {
                temp = temp->next;
            }

            target = temp->next;
            temp->next = temp->next->next;
            temp->next->prev= temp;
            delete(target);

            icount--;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsEmpty
                Description   : Returns true if the list contains no nodes.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    bool DoublyLL<T>::IsEmpty() const
    {
        if(icount==0)
        {
            return true;
        }
        else 
        {
            return false;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsPresent
                Description   : Checks whether the supplied value is present.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    bool DoublyLL<T>::IsPresent(T ino) const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;

        while(temp!=nullptr)
        {
            if(ino==temp->data)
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
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::FirstOccurence(T ino) const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int icount=1;

        while(temp!=nullptr)
        {
            if(ino==temp->data)
            {
                return icount;
            }

            icount++;
            temp = temp->next;
        }   

        return icount;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : LastOccurence
                Description   : Returns the 1-based position of the last occurrence, or 0 if absent.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::LastOccurence(T ino) const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int icount=1;
        int iret=0;

        while(temp!=nullptr)
        {
            if(ino==temp->data)
            {
                iret =  icount;
            }

            icount++;
            temp = temp->next;
        }   
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Frequency
                Description   : Returns how many times the supplied value occurs.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::Frequency(T ino) const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int iret=0;

        while(temp!=nullptr)
        {
            if(ino==temp->data)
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
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::CountEven() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int iret=0;

        while(temp!=nullptr)
        {
            if(temp->data%2==0)
            {
                iret++;
            }
            temp = temp->next;
        }   
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountOdd
                Description   : Counts all odd numeric elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::CountOdd() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int iret=0;

        while(temp!=nullptr)
        {
            if(temp->data%2!=0)
            {
                iret++;
            }
            temp = temp->next;
        }   
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountPositive
                Description   : Counts all positive numeric elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::CountPositive() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int iret=0;

        while(temp!=nullptr)
        {
            if(temp->data>0)
            {
                iret++;
            }
            temp = temp->next;
        }   
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountNegative
                Description   : Counts all negative numeric elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::CountNegative() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int iret=0;

        while(temp!=nullptr)
        {
            if(temp->data<0)
            {
                iret++;
            }
            temp = temp->next;
        }   
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count0
                Description   : Counts all elements equal to zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::Count0() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int iret=0;

        while(temp!=nullptr)
        {
            if(temp->data==0)
            {
                iret++;
            }
            temp = temp->next;
        }   
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountGreater
                Description   : Counts elements greater than the supplied value.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::CountGreater(T ino) const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int iret=0;

        while(temp!=nullptr)
        {
            if(temp->data>ino)
            {
                iret++;
            }
            temp = temp->next;
        }   
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountSmaller
                Description   : Counts elements smaller than the supplied value.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::CountSmaller(T ino) const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        int iret=0;

        while(temp!=nullptr)
        {
            if(temp->data<ino)
            {
                iret++;
            }
            temp = temp->next;
        }   
        return iret;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumAll
                Description   : Returns the sum of all elements; empty list returns zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::SumAll() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        T isum = 0;

        while(temp!=nullptr)
        {
            isum = isum+temp->data;
            temp = temp->next;
        }   
        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumEven
                Description   : Returns the sum of all even elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::SumEven() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        T isum = 0;

        while(temp!=nullptr)
        {
            if(temp->data%2==0)
            {
                isum = isum+temp->data;
            }
            temp = temp->next;
        }   
        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumOdd
                Description   : Returns the sum of all odd elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::SumOdd() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        T isum = 0;

        while(temp!=nullptr)
        {
            if(temp->data%2!=0)
            {
                isum = isum+temp->data;
            }
            temp = temp->next;
        }   
        return isum;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ProductAll
                Description   : Returns the product of all elements; empty list returns one.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::ProductAll() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        T iproduct = static_cast<T>(1);

        while(temp!=nullptr)
        {
            iproduct = iproduct*temp->data;                
            temp = temp->next;
        }   
        return iproduct;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Maximum
                Description   : Returns the maximum element, or T(-1) for an empty list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::Maximum() const
    {
        DoublyLLnode<T>* temp = nullptr;

        if(first==nullptr)
        {

            std::cout<<"List is empty:"<<std::endl;
            return static_cast<T>(-1);
        }

        temp = first;
        T imax=temp->data;

        while(temp!=nullptr)
        {
            if(temp->data>imax)
            {
                imax = temp->data;
            }              
            temp = temp->next;
        }   
        return imax;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Minimum
                Description   : Returns the minimum element, or T(-1) for an empty list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::Minimum() const
    {
        DoublyLLnode<T>* temp = nullptr;

        if(first==nullptr)
        {

            std::cout<<"List is empty:"<<std::endl;
            return static_cast<T>(-1);
        }
        temp = first;
        T imin=temp->data;



        while(temp!=nullptr)
        {
            if(temp->data<imin)
            {
                imin = temp->data;
            }              
            temp = temp->next;
        }   
        return imin;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Diffrence
                Description   : Returns maximum minus minimum, or T(-1) for an empty list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::Diffrence() const
    {
        DoublyLLnode<T>* temp = nullptr;

        if(first == nullptr)
        {
            std::cout << "List is empty" << std::endl;
            return static_cast<T>(-1);
        }

        temp = first;
        T imin=temp->data;
        T imax=temp->data;

        while(temp!=nullptr)
        {
            if(temp->data<imin)
            {
                imin = temp->data;
            }   
            else if(temp->data>imax)
            {
                imax = temp->data;
            }           
            temp = temp->next;
        }   
        return (imax-imin);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Avrage
                Description   : Returns the arithmetic average, or -1.0 for an empty list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    double DoublyLL<T>::Avrage() const
    {
        DoublyLLnode<T>* temp = nullptr;

        temp = first;
        T isum = 0;
        int icount=0;

        if(first==0)
        {

            std::cout<<"Cannot divide by zero:"<<std::endl;
            return -1.0;
        }

        while(temp!=0)
        {
            isum = isum+temp->data;
            icount++;
            temp = temp->next;
        }   
        return ((float)isum/icount);
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SecondMinimum
                Description   : Returns the second distinct minimum, or T(-1) if unavailable.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::SecondMinimum() const
    {
        if(first == nullptr)
        {
            return static_cast<T>(-1);
        }
        DoublyLLnode<T>*temp = first;

        T firstminimum = temp->data;
        T secondminimum = temp->data;

        while(temp != nullptr)
        {
            if(temp->data < firstminimum)
            {
                secondminimum = firstminimum;
                firstminimum = temp->data;
            }
            else if(temp->data > firstminimum && (secondminimum == firstminimum ||temp->data < secondminimum))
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
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::SecondMaximum() const
    {
        DoublyLLnode<T>*temp = first;

        if(temp == nullptr || temp->next == nullptr)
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
                    (secondmaximum == firstmaximum ||
                    temp->data > secondmaximum))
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
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::DisplayPrime() const
    {
        DoublyLLnode<T>*temp = first;
        int i = 0, j = 0;

        while(temp != nullptr)
        {
            i = 0;

            for(j = 1; j <= temp->data; j++)
            {
                if(temp->data % j == 0)
                {
                    i++;
                }
            }

            if(i == 2)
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
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::DisplayPerfect() const
    {
        DoublyLLnode<T>*temp = first;

        int i = 0, j = 0;

        while(temp != nullptr)
        {
            i = 0;

            for(j = 1; j < temp->data; j++)
            {
                if(temp->data % j == 0)
                {
                    i = i + j;
                }
            }

            if(i == temp->data && temp->data > 0)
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
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::DisplayPalindrome() const
    {
        DoublyLLnode<T>*temp = first;

        int i = 0, j = 0, k = 0;

        while(temp != nullptr)
        {
            i = temp->data;
            j = 0;
            k = i;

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
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumDigit
                Description   : Returns the sum of digits of all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyLL<T>::SumDigit() const
    {
        DoublyLLnode<T>* temp = first;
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
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyLL<T>::CountDigit() const
    {
        DoublyLLnode<T>* temp = first;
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
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::DisplayDivisible(int no) const
    {
        DoublyLLnode<T>*temp = first;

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
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::ReplaceEven()
    {
        DoublyLLnode<T>*temp = first;

        while(temp != nullptr)
        {
            if(temp->data % 2 == 0)
            {
                temp->data = 0;
            }

            temp = temp->next;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ReplaceOdd
                Description   : Replaces every odd element with zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::ReplaceOdd()
    {
        DoublyLLnode<T>*temp = first;

        while(temp != nullptr)
        {
            if(temp->data % 2 != 0)
            {
                temp->data = 0;
            }

            temp = temp->next;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayReverse
                Description   : Displays all elements from last to first.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::DisplayReverse() const
    {
        if(first==nullptr)
        {
            return;
        }
        DoublyLLnode<T>* temp = nullptr;

        temp = first;

        while(temp->next!=nullptr)
        {
            temp = temp ->next;
        }

        while(temp!=nullptr)
        {
            std::cout<<"<-|"<<temp->data<<"|"<<std::endl;
            temp = temp->prev;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Reverse
                Description   : Reverses the links of the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyLL<T>::Reverse()
    {
        DoublyLLnode<T>*temp = nullptr;
        DoublyLLnode<T>*nextnode = nullptr;

        temp = first;

        while(temp != nullptr)
        {
            nextnode = temp->next;

            temp->next = temp->prev;
            temp->prev = nextnode;

            first = temp;

            temp = nextnode;
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CheckSorted
                Description   : Checks whether the list is sorted in ascending order.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    bool DoublyLL<T>::CheckSorted() const
    {
        if(first == nullptr)
        {
            return true;
        }

        DoublyLLnode<T>*temp = nullptr;
        temp = first;
        bool bflag = true;

        while(temp != nullptr && temp->next != nullptr)
        {
            if(temp->data > temp->next->data)
            {
                bflag = false;
            }

            temp = temp->next;
        }

        return bflag;
    }

}
