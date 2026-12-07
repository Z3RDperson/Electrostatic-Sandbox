#include "electronetsoft/arithmos/adt/ListBuffer.hpp"

#include <cstdint>

namespace elec
{


ListBuffer::ListBuffer(uint64_t initial_capacity, list_type type, collision_scheme has_duplicates)
{
}

ListBuffer::~ListBuffer()
{
}

void ListBuffer::add(int data)
{
}

void ListBuffer::insert_overwrite(int data, uint64_t index)
{
}

void ListBuffer::remove_by_index(uint64_t index)
{
}

uint64_t ListBuffer::get_capacity()
{
    return 5; // Work-in-progress
}

uint64_t ListBuffer::get_position()
{
    return 5; // Work-in-progress
}


}