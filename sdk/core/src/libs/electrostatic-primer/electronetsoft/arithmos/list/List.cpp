// C++ Wrapper for list C API

#include <stdexcept>

#include <electronetsoft/arithmos/adt/List.hpp>

List::List(uint64_t initial_capacity, list_type type)
{
    // STEP 1) Declare the list and initialize its operations
    m_list.type = type;
    m_list.operations = &m_operations;
    m_list.capacity = initial_capacity;

    // STEP 2) Allocate memory buffer for the list on Heap
    //m_list.elements = buffer of contiguous "list_element"s of count "initial_capacity"

    // STEP 3) Initialize your list struct
    status_code init_m_list = init_list(&m_list, m_list.elements, &m_operations, NULL);
    if (PASS != init_m_list)
    {
        // Free memory and throw an error
    }
}

List::~List()
{
    // Free memory
}

status_code List::add(list_element *element)
{
    return m_list.operations->add(&m_list, element);
}

status_code List::insert_overwrite(list_element *element, uint64_t index)
{
    return m_list.operations->insert_overwrite(&m_list, element, index);
}

status_code List::remove_by_index(uint64_t index)
{
    return m_list.operations->remove_by_index(&m_list, index);
}