#include <iostream>
#include "Linkedlist.hpp"
using namespace std;
int main()
{
    Linkedlist Integers;
    Integers.insert_front(3);
    Integers.insert_end(2);
    Integers.insert_front(4);
    Integers.delete_front();
    Integers.insert_middle(3);
    Integers.delete_middle();
    Integers.traversal();
    Integers.SwapByIndex(0,1);
    Integers.Search(3);
    return 0;
}