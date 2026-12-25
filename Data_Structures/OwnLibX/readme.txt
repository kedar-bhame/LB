This folder named as "OwnLibXX" is improved version of "OwnLibX" folder.
which has 6 program as mention below. 

improvements - two(3)

1   node to Snode
struct Snode
{
    int data;
    struct Snode *next;
};

2   node to Dnode
struct Dnode
{
    int data;
    struct Dnode *next;
    struct Dnode *prev;
};

3   need to remove typedef(pending)


Sr  previous       current file
1   SinglyLL    ->  SinglyLLX
2   SinglyCL    ->  SinglyCLX
3   DoublyLL    ->  DoublyLLX
4   DoublyCL    ->  DoublyCLX
5   Stack       ->  StackX
6   Queue       ->  QueueX