#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
	int		len;

	len = 0;
	while (begin_list != NULL)  //begin_list is a pointer to the first node of a linked list.
	{
		len++;
		begin_list = begin_list->next;
	}
	return (len);
}



Here:
- begin_list points to Node 1.
- Node 1 contains 10 and points to Node 2.
- Node 2 contains 20 and points to Node 3.
- Node 3 contains 30 and points to NULL.
NULL means there is no next node.


Part	               Meaning
int                	 Function returns a number
ft_list_size	     Function name
t_list	             Linked-list node type
*	                 Pointer
begin_list	         Variable pointing to the first node

So t_list *begin_list means a pointer to a linked-list node.


Easy way to memorize for your 42 exam
begin_list = Where the list begins.

begin_list->data = Data inside the current node.

begin_list->next = Pointer to the next node.


// ## Subject

// ```BASH
// Assignment name  : ft_list_size
// Expected files   : ft_list_size.c, ft_list.h
// Allowed functions:
// --------------------------------------------------------------------------------

// Write a function that returns the number of elements in the linked list that's
// passed to it.

// It must be declared as follows:

// int	ft_list_size(t_list *begin_list);

// You must use the following structure, and turn it in as a file called
// ft_list.h:

// typedef struct    s_list
// {
//     struct s_list *next;
//     void          *data;
// }                 t_list;

// ```
