// C++ Wrapper for list C API

#pragma once

#include <cstdint>

// extern "C" already included in list.h
#include <electronetsoft/arithmos/adt/list.h>

class List
{
    public:
        List(uint64_t initial_capacity, list_type type);
        ~List();

        status_code add(list_element *element);
        status_code insert_overwrite(list_element *element, uint64_t index);
        status_code remove_by_index(uint64_t index);

        uint64_t get_position() const
        {
            return m_list.position;
        }

        uint64_t get_capacity() const
        {
            return m_list.capacity;
        }

    private:
        list m_list{};
        list_operations m_operations{};
};