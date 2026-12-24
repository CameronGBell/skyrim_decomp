// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; declarations are observed layout.
// SPDX-License-Identifier: CC0-1.0
// Record13bda0, Entry13bda0, Point13bda0, unk00, unk04, unk14, unk24, unk28, unk40, unk48, unk50, x, y, z: GUESS(low); layout observed, types of the members unproven
// Function_13bda0, a_allocator, a_destination, a_source: GUESS(low); move-constructs one record, the first argument is not read
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

// Three floats copied through a user-provided constructor.
struct Point13bda0
{
    // Builds a point from its coordinates.
    inline Point13bda0(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {
    }

    // Copies the coordinates.
    inline Point13bda0(const Point13bda0& a_other) :
        Point13bda0(a_other.x, a_other.y, a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A tag and a point.
struct Entry13bda0
{
    // Builds an entry from a tag and coordinates.
    inline Entry13bda0(std::uint32_t a_unk00, float a_x, float a_y, float a_z) :
        unk00(a_unk00), unk04(a_x, a_y, a_z)
    {
    }

    // Copies the tag and the point.
    inline Entry13bda0(const Entry13bda0& a_other) :
        Entry13bda0(a_other.unk00, a_other.unk04.x, a_other.unk04.y, a_other.unk04.z)
    {
    }

    std::uint32_t unk00;  // 00
    Point13bda0   unk04;  // 04
};

// A record that owns one vector, moved as a whole.
struct Record13bda0
{
    std::uint32_t          unk00;  // 00
    Entry13bda0            unk04;  // 04
    Entry13bda0            unk14;  // 14
    std::uint32_t          unk24;  // 24
    std::vector<void*>     unk28;  // 28
    bool                   unk40;  // 40
    void*                  unk48;  // 48
    std::uint32_t          unk50;  // 50
};

void Function_13bda0(void* a_allocator, Record13bda0* a_destination, Record13bda0& a_source);
