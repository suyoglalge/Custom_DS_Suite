#pragma once

#include <iostream>
#include <climits>

namespace dslib
{
    // Generic node for Doubly Circular Linked List
    
    template <class T>
    class DoublyCircularNode
    {
        public:
            T data;
            DoublyCircularNode<T>* next;
            DoublyCircularNode<T>* prev;

            ///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
            //    Function Name : DoublyCircularNode
            //   Description   : Initializes a node with data and null next and previous pointers.
            //    Parameters    : T value - value to store in the new node.
            //    Author        : Suyog Lalge
            //    Date          : 31-12-2026
            ///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
          
            DoublyCircularNode(T value)
            {
                data = value;
                next = nullptr;
                prev = nullptr;
            }
    };

    template <class T>
    class DoublyCircular
    {
        private:
            DoublyCircularNode<T>* first;
            DoublyCircularNode<T>* last;
            int icount;

        public:
            DoublyCircular();
            ~DoublyCircular();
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
                Function Name : DoublyCircular
                Description   : Initializes an empty doubly circular linked list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    DoublyCircular<T>::DoublyCircular()
    {
        first = nullptr;
        last = nullptr;
        icount = 0;
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ~DoublyCircular
                Description   : Releases all dynamically allocated nodes.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    DoublyCircular<T>::~DoublyCircular()
    {
        while(first != nullptr)
        {
            DeleteFirst();
        }
    }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertFirst
                Description   : Inserts a new element at the beginning of the circular list.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::InsertFirst(T ino)
        {
            DoublyCircularNode<T>* newn = new DoublyCircularNode<T>(ino);

            if(first == nullptr)
            {
                first = newn;
                last = newn;

                newn->next = newn;
                newn->prev = newn;
            }
            else
            {
                newn->next = first;
                newn->prev = last;

                first->prev = newn;
                last->next = newn;

                first = newn;
            }

            icount++;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertLast
                Description   : Inserts a new element at the end of the circular list.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::InsertLast(T ino)
        {
            DoublyCircularNode<T>* newn = new DoublyCircularNode<T>(ino);

            if(first == nullptr)
            {
                first = newn;
                last = newn;

                newn->next = newn;
                newn->prev = newn;
            }
            else
            {
                newn->next = first;
                newn->prev = last;

                last->next = newn;
                first->prev = newn;

                last = newn;
            }

            icount++;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Display
                Description   : Displays all elements of the circular list in forward order.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::Display() const
        {
            if(first == nullptr)
            {
                return;
            }

            DoublyCircularNode<T>* temp = first;

            do
            {
                std::cout << "|" << temp->data << "|->";
                temp = temp->next;
            }while(temp != first);

            std::cout << std::endl;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count
                Description   : Returns the total number of nodes in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::Count() const
        {
            return icount;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteFirst
                Description   : Deletes the first node of the circular list, if present.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::DeleteFirst()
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
                DoublyCircularNode<T>* temp = first;

                first = first->next;

                first->prev = last;
                last->next = first;

                delete temp;
            }

            icount--;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteLast
                Description   : Deletes the last node of the circular list, if present.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::DeleteLast()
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
                DoublyCircularNode<T>* target = last;

                last = last->prev;

                last->next = first;
                first->prev = last;

                delete target;
            }

            icount--;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : InsertAtPos
                Description   : Inserts a new element at the specified position.
                Parameters    : T ino - value to insert, int ipos - position where the value is inserted.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::InsertAtPos(T ino, int ipos)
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
                DoublyCircularNode<T>* temp = first;
                DoublyCircularNode<T>* newn = new DoublyCircularNode<T>(ino);

                for(int i = 1; i < ipos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                newn->prev = temp;

                temp->next->prev = newn;
                temp->next = newn;

                icount++;
            }
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DeleteAtPos
                Description   : Deletes the node at the specified position.
                Parameters    : int ipos - position of the node to delete.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::DeleteAtPos(int ipos)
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
                DoublyCircularNode<T>* temp = first;

                for(int i = 1; i < ipos - 1; i++)
                {
                    temp = temp->next;
                }

                DoublyCircularNode<T>* target = temp->next;

                temp->next = target->next;
                target->next->prev = temp;

                delete target;
                icount--;
            }
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsEmpty
                Description   : Checks whether the circular list is empty.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    bool DoublyCircular<T>::IsEmpty() const
        {
            return (first == nullptr);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : IsPresent
                Description   : Checks whether the specified value is present in the list.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    bool DoublyCircular<T>::IsPresent(T ino) const
        {
            if(first == nullptr)
            {
                return false;
            }

            DoublyCircularNode<T>* temp = first;

            do
            {
                if(temp->data == ino)
                {
                    return true;
                }

                temp = temp->next;
            }while(temp != first);

            return false;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : FirstOccurence
                Description   : Returns the position of the first occurrence of the specified value.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::FirstOccurence(T ino) const
        {
            if(first == nullptr)
            {
                return 0;
            }

            DoublyCircularNode<T>* temp = first;
            int ipos = 1;

            do
            {
                if(temp->data == ino)
                {
                    return ipos;
                }

                ipos++;
                temp = temp->next;
            }while(temp != first);

            return 0;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : LastOccurence
                Description   : Returns the position of the last occurrence of the specified value.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::LastOccurence(T ino) const
        {
            if(first == nullptr)
            {
                return 0;
            }

            DoublyCircularNode<T>* temp = first;
            int ipos = 1;
            int iret = 0;

            do
            {
                if(temp->data == ino)
                {
                    iret = ipos;
                }

                ipos++;
                temp = temp->next;
            }while(temp != first);

            return iret;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Frequency
                Description   : Returns the number of occurrences of the specified value.
                Parameters    : T ino - value supplied to the function.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::Frequency(T ino) const
        {
            if(first == nullptr)
            {
                return 0;
            }

            DoublyCircularNode<T>* temp = first;
            int iret = 0;

            do
            {
                if(temp->data == ino)
                {
                    iret++;
                }

                temp = temp->next;
            }while(temp != first);

            return iret;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountEven
                Description   : Counts the even elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::CountEven() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int iret = 0;

            do
            {
                if(temp->data % 2 == 0) iret++;
                temp = temp->next;
            }while(temp != first);

            return iret;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountOdd
                Description   : Counts the odd elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::CountOdd() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int iret = 0;

            do
            {
                if(temp->data % 2 != 0) iret++;
                temp = temp->next;
            }while(temp != first);

            return iret;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountPositive
                Description   : Counts the positive elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::CountPositive() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int iret = 0;

            do
            {
                if(temp->data > 0) iret++;
                temp = temp->next;
            }while(temp != first);

            return iret;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountNegative
                Description   : Counts the negative elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::CountNegative() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int iret = 0;

            do
            {
                if(temp->data < 0) iret++;
                temp = temp->next;
            }while(temp != first);

            return iret;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Count0
                Description   : Counts the zero elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::Count0() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int iret = 0;

            do
            {
                if(temp->data == 0) iret++;
                temp = temp->next;
            }while(temp != first);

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
    int DoublyCircular<T>::CountGreater(T ino) const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int iret = 0;

            do
            {
                if(temp->data > ino) iret++;
                temp = temp->next;
            }while(temp != first);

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
    int DoublyCircular<T>::CountSmaller(T ino) const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int iret = 0;

            do
            {
                if(temp->data < ino) iret++;
                temp = temp->next;
            }while(temp != first);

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
    T DoublyCircular<T>::SumAll() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int isum = 0;

            do
            {
                isum = isum + temp->data;
                temp = temp->next;
            }while(temp != first);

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
    T DoublyCircular<T>::SumEven() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int isum = 0;

            do
            {
                if(temp->data % 2 == 0)
                {
                    isum = isum + temp->data;
                }

                temp = temp->next;
            }while(temp != first);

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
    T DoublyCircular<T>::SumOdd() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int isum = 0;

            do
            {
                if(temp->data % 2 != 0)
                {
                    isum = isum + temp->data;
                }

                temp = temp->next;
            }while(temp != first);

            return isum;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ProductAll
                Description   : Returns the product of all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyCircular<T>::ProductAll() const
        {
            if(first == nullptr) return 1;

            DoublyCircularNode<T>* temp = first;
            int iproduct = 1;

            do
            {
                iproduct = iproduct * temp->data;
                temp = temp->next;
            }while(temp != first);

            return iproduct;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Maximum
                Description   : Returns the maximum element in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyCircular<T>::Maximum() const
        {
            if(first == nullptr)
            {
                std::cout << "List is empty" << std::endl;
                return -1;
            }

            DoublyCircularNode<T>* temp = first;
            int imax = temp->data;

            do
            {
                if(temp->data > imax)
                {
                    imax = temp->data;
                }

                temp = temp->next;
            }while(temp != first);

            return imax;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Minimum
                Description   : Returns the minimum element in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyCircular<T>::Minimum() const
        {
            if(first == nullptr)
            {
                std::cout << "List is empty" << std::endl;
                return -1;
            }

            DoublyCircularNode<T>* temp = first;
            int imin = temp->data;

            do
            {
                if(temp->data < imin)
                {
                    imin = temp->data;
                }

                temp = temp->next;
            }while(temp != first);

            return imin;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Diffrence
                Description   : Returns the difference between maximum and minimum elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyCircular<T>::Diffrence() const
        {
            if(first == nullptr)
            {
                std::cout << "List is empty" << std::endl;
                return -1;
            }

            DoublyCircularNode<T>* temp = first;
            int imin = temp->data;
            int imax = temp->data;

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
            }while(temp != first);

            return (imax - imin);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Avrage
                Description   : Returns the average of all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    double DoublyCircular<T>::Avrage() const
        {
            if(first == nullptr)
            {
                std::cout << "Cannot divide by zero" << std::endl;
                return -1.0;
            }

            DoublyCircularNode<T>* temp = first;
            int isum = 0;
            int icount = 0;

            do
            {
                isum = isum + temp->data;
                icount++;
                temp = temp->next;
            }while(temp != first);

            return ((float)isum / icount);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SecondMinimum
                Description   : Returns the second minimum distinct element.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyCircular<T>::SecondMinimum() const
        {
            if(first == nullptr)
            {
                return -1;
            }

            DoublyCircularNode<T>* temp = first;

            int firstminimum = INT_MAX;
            int secondminimum = INT_MAX;
            bool bflag = false;

            do
            {
                if(temp->data < firstminimum)
                {
                    secondminimum = firstminimum;
                    firstminimum = temp->data;
                    bflag = true;
                }
                else if(temp->data > firstminimum &&
                        (!bflag || temp->data < secondminimum))
                {
                    secondminimum = temp->data;
                    bflag = true;
                }

                temp = temp->next;
            }while(temp != first);

            if(!bflag)
            {
                return -1;
            }

            return secondminimum;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SecondMaximum
                Description   : Returns the second maximum distinct element.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyCircular<T>::SecondMaximum() const
        {
            if(first == nullptr)
            {
                return -1;
            }

            DoublyCircularNode<T>* temp = first;

            int firstmaximum = INT_MIN;
            int secondmaximum = INT_MIN;
            bool bflag = false;

            do
            {
                if(temp->data > firstmaximum)
                {
                    secondmaximum = firstmaximum;
                    firstmaximum = temp->data;
                    bflag = true;
                }
                else if(temp->data < firstmaximum &&
                        (!bflag || temp->data > secondmaximum))
                {
                    secondmaximum = temp->data;
                    bflag = true;
                }

                temp = temp->next;
            }while(temp != first);

            if(!bflag)
            {
                return -1;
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
    void DoublyCircular<T>::DisplayPrime() const
        {
            if(first == nullptr) return;

            DoublyCircularNode<T>* temp = first;

            do
            {
                int icount = 0;

                for(int j = 1; j <= temp->data; j++)
                {
                    if(temp->data > 1 && temp->data % j == 0)
                    {
                        icount++;
                    }
                }

                if(icount == 2)
                {
                    std::cout << temp->data << "\t";
                }

                temp = temp->next;
            }while(temp != first);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPerfect
                Description   : Displays all perfect elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::DisplayPerfect() const
        {
            if(first == nullptr) return;

            DoublyCircularNode<T>* temp = first;

            do
            {
                int isum = 0;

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
            }while(temp != first);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayPalindrome
                Description   : Displays all palindrome elements in the list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::DisplayPalindrome() const
        {
            if(first == nullptr) return;

            DoublyCircularNode<T>* temp = first;

            do
            {
                long long i = temp->data;
                long long j = 0;
                long long k = i;

                if(i >= 0)
                {
                    while(i > 0)
                    {
                        j = (j * 10) + (i % 10);
                        i = i / 10;
                    }

                    if(j == k)
                    {
                        std::cout << temp->data << "\t";
                    }
                }

                temp = temp->next;
            }while(temp != first);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : SumDigit
                Description   : Returns the sum of digits of all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    T DoublyCircular<T>::SumDigit() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int isum = 0;

            do
            {
                long long i = temp->data;

                if(i < 0) i = -i;

                while(i > 0)
                {
                    isum = isum + (i % 10);
                    i = i / 10;
                }

                temp = temp->next;
            }while(temp != first);

            return isum;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CountDigit
                Description   : Returns the total number of digits in all elements.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    int DoublyCircular<T>::CountDigit() const
        {
            if(first == nullptr) return 0;

            DoublyCircularNode<T>* temp = first;
            int icount = 0;

            do
            {
                long long i = temp->data;

                if(i < 0) i = -i;

                if(i == 0)
                {
                    icount++;
                }

                while(i > 0)
                {
                    icount++;
                    i = i / 10;
                }

                temp = temp->next;
            }while(temp != first);

            return icount;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayDivisible
                Description   : Displays elements divisible by the supplied number.
                Parameters    : int no - divisor used to check divisibility.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::DisplayDivisible(int no) const
        {
            if(first == nullptr || no == 0) return;

            DoublyCircularNode<T>* temp = first;

            do
            {
                if(temp->data % no == 0)
                {
                    std::cout << temp->data << "\t";
                }

                temp = temp->next;
            }while(temp != first);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ReplaceEven
                Description   : Replaces all even elements with zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::ReplaceEven()
        {
            if(first == nullptr) return;

            DoublyCircularNode<T>* temp = first;

            do
            {
                if(temp->data % 2 == 0)
                {
                    temp->data = 0;
                }

                temp = temp->next;
            }while(temp != first);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : ReplaceOdd
                Description   : Replaces all odd elements with zero.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::ReplaceOdd()
        {
            if(first == nullptr) return;

            DoublyCircularNode<T>* temp = first;

            do
            {
                if(temp->data % 2 != 0)
                {
                    temp->data = 0;
                }

                temp = temp->next;
            }while(temp != first);
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : DisplayReverse
                Description   : Displays all elements in reverse order.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::DisplayReverse() const
        {
            if(last == nullptr)
            {
                return;
            }

            DoublyCircularNode<T>* temp = last;

            do
            {
                std::cout << "<-|" << temp->data << "|";
                temp = temp->prev;
            }while(temp != last);

            std::cout << std::endl;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : Reverse
                Description   : Reverses the circular doubly linked list.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    void DoublyCircular<T>::Reverse()
        {
            if(first == nullptr || first == last)
            {
                return;
            }

            DoublyCircularNode<T>* temp = first;
            DoublyCircularNode<T>* nextnode = nullptr;

            do
            {
                nextnode = temp->next;

                temp->next = temp->prev;
                temp->prev = nextnode;

                temp = nextnode;
            }while(temp != first);

            DoublyCircularNode<T>* swapnode = first;
            first = last;
            last = swapnode;
        }

    /*///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                Function Name : CheckSorted
                Description   : Checks whether the list is sorted in ascending order.
                Parameters    : None.
                Author        : Suyog Lalge
                Date          : 31-12-2026
    *////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    template <class T>
    bool DoublyCircular<T>::CheckSorted() const
        {
            if(first == nullptr || first == last)
            {
                return true;
            }

            DoublyCircularNode<T>* temp = first;

            do
            {
                if(temp->data > temp->next->data)
                {
                    return false;
                }

                temp = temp->next;
            }while(temp != last);

            return true;
        }

}
