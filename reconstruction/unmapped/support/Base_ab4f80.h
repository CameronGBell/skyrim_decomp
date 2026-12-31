// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ab4f80, SubObj_ab4f80, Base_ab4f80, HkArrayBase_ab4f80, ArrayOwner_ab4f80: GUESS(low); destroys subobject and releases heap buffer before restoring base vftable
#pragma once

#include <cstdint>

class Allocator_ab4f80
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void Free(void* ptr, std::uint32_t size);
};

extern std::uint8_t g_alloc_ab4f80[];

struct SubObj_ab4f80
{
    ~SubObj_ab4f80()
    {
        Release(reinterpret_cast<Allocator_ab4f80*>(g_alloc_ab4f80));
        Reset();
    }
    void Release(Allocator_ab4f80* alloc);
    void Reset();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Base_ab4f80
{
public:
    virtual ~Base_ab4f80() {}

    std::uint64_t unk08;  // 08
};

class HkArrayBase_ab4f80
{
public:
    ~HkArrayBase_ab4f80()
    {
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0)
            reinterpret_cast<Allocator_ab4f80*>(g_alloc_ab4f80)->Free(data, capacity & 0x3FFFFFFFu);
        data = nullptr;
        capacity = 0x80000000u;
    }

    void* data;              // 00 (10)
    std::uint32_t size;      // 08 (18)
    std::uint32_t capacity;  // 0c (1c)
};

class __declspec(novtable) ArrayOwner_ab4f80 : public Base_ab4f80
{
public:
    ~ArrayOwner_ab4f80() override;

    HkArrayBase_ab4f80 arr10;  // 10
    SubObj_ab4f80 sub20;       // 20
};
