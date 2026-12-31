// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Alloc_bbcf30, RefObj_bbcf30, RefPtr_bbcf30, Mem10_bbcf30, Base_bbcf30, Derived_bbcf30: GUESS(low); Havok destructor releasing two uint16 arrays, ref-counted pointer, and mem10
#pragma once

#include <cstdint>

class Alloc_bbcf30
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void Free(void* ptr, std::uint32_t size);
};

extern std::uint8_t g_alloc_bbcf30[];

struct RefObj_bbcf30
{
    void Release();
};

struct RefPtr_bbcf30
{
    ~RefPtr_bbcf30()
    {
        if (ptr)
            ptr->Release();
        ptr = nullptr;
    }
    RefObj_bbcf30* ptr;
};

struct Mem10_bbcf30
{
    ~Mem10_bbcf30();
    std::uint64_t unk00;  // 00
};

template <class T>
struct HkArr_bbcf30
{
    ~HkArr_bbcf30()
    {
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0)
            reinterpret_cast<Alloc_bbcf30*>(g_alloc_bbcf30)->Free(data, (capacity & 0x3FFFFFFFu) * static_cast<std::uint32_t>(sizeof(T)));
        data = nullptr;
        capacity = 0x80000000u;
    }

    T* data;                 // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c
};

class Base_bbcf30
{
public:
    virtual ~Base_bbcf30() {}
    std::uint64_t unk08;  // 08
};

class __declspec(novtable) Derived_bbcf30 : public Base_bbcf30
{
public:
    ~Derived_bbcf30() override;

    Mem10_bbcf30 mem10;               // 10
    RefPtr_bbcf30 ref18;              // 18
    HkArr_bbcf30<std::uint16_t> arr20; // 20
    HkArr_bbcf30<std::uint16_t> arr30; // 30
};
