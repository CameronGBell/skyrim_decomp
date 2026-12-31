// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: storage and count inferred from the merged callees at 0xce0cb0 and 0xce0970.
// Owner144660, ArrayStorage144660, ArrayCount144660, data, capacity, size, storage, count: GUESS(low); the element type is unknown
#pragma once

#include <cstdint>

struct ArrayStorage144660
{
    ArrayStorage144660();   // callee at 0xce0cb0
    ~ArrayStorage144660();  // callee at 0xce0f30

    void* data;
    std::uint32_t capacity;
};
static_assert(sizeof(ArrayStorage144660) == 0x10, "array storage size");

struct ArrayCount144660
{
    ArrayCount144660();  // callee at 0xce0970

    std::uint32_t size;
};

class Owner144660
{
public:
    Owner144660();  // compared: 0x144660

    ArrayStorage144660 storage;
    ArrayCount144660 count;
};
