// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Alloc_ae0c40, RefObj_ae0c40, Member38_ae0c40, Base_ae0c40, DerivedA_ae0c40, DerivedB_ae0c40: GUESS(low); Havok destructors releasing array, ref-counted pointer, and member38 before base
#pragma once

#include <cstdint>

class Alloc_ae0c40
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void Free(void* ptr, std::uint32_t size);
};

extern std::uint8_t g_alloc_ae0c40[];

struct RefObj_ae0c40
{
    void Release();
};

struct Elem48_ae0c40
{
    std::uint64_t unk00;      // 00
    std::uint8_t unk08[0x28]; // 08
};

template <class T>
struct HkArr_ae0c40
{
    ~HkArr_ae0c40()
    {
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0)
            reinterpret_cast<Alloc_ae0c40*>(g_alloc_ae0c40)->Free(data, (capacity & 0x3FFFFFFFu) * static_cast<std::uint32_t>(sizeof(T)));
        data = nullptr;
        capacity = 0x80000000u;
    }

    T* data;                 // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c
};

struct Member38_ae0c40
{
    ~Member38_ae0c40();
    std::uint64_t unk00;      // 00
    std::uint8_t unk08[0x10]; // 08
};

struct RefPtr_ae0c40
{
    ~RefPtr_ae0c40()
    {
        if (ptr)
            ptr->Release();
        ptr = nullptr;
    }
    RefObj_ae0c40* ptr;
};

struct Base_ae0c40
{
    ~Base_ae0c40();
    std::uint64_t unk00;      // 00
    std::uint8_t unk08[0x30]; // 08
};

struct DerivedA_ae0c40 : public Base_ae0c40
{
    ~DerivedA_ae0c40();

    Member38_ae0c40 mem38;         // 38
    std::uint64_t unk50;           // 50
    RefPtr_ae0c40 ref58;           // 58
    HkArr_ae0c40<std::uint8_t> arr60; // 60
};

struct DerivedB_ae0c40 : public Base_ae0c40
{
    ~DerivedB_ae0c40();

    Member38_ae0c40 mem38;          // 38
    HkArr_ae0c40<Elem48_ae0c40> arr50; // 50
    RefPtr_ae0c40 ref60;            // 60
};
