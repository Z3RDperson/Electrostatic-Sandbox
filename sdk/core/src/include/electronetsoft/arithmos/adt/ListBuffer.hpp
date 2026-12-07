#pragma once

#include <cstdint>

#include "electronetsoft/util/types.h"
//#include "electronetsoft/arithmos/adt/list.h" // not needed for now (WIP !)

namespace elec
{


class ListBuffer
{
public:
    ListBuffer(uint64_t initial_capacity, list_type type, collision_scheme has_duplicates);
    ~ListBuffer();

    void add(int data); // int will be replaced by T
    void insert_overwrite(int data, uint64_t index); // int will be replaced by T
    void remove_by_index(uint64_t index);

    uint64_t get_capacity();
    uint64_t get_position();

private:
    list *m_list{};
    list_operations *m_ops{};
};


}