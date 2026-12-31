// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from scratch for this repository (no upstream source adapted).
// SPDX-License-Identifier: CC0-1.0
// Functiond42820, Heap_d42820, StateBag_d42820, StatePtr_d42820, GStringHeader_d42820, GString_d42820, Node_d42820, MovieRootBase_d42820, MovieRoot_d42820, g_globalHeap_d42820, g_imgpsPrefix_d42820, StrCmp_d42820, RefCount_Release_d42820, MovieRoot_Enqueue_d42820: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Heap_d42820
{
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void Unk_07() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;
    virtual void Unk_0A() = 0;
    virtual void Unk_0B() = 0;
    virtual void Free(void* ptr) = 0;  // +0x60
};

struct StatePtr_d42820
{
    void* ptr;  // 0x00

    explicit StatePtr_d42820(void* p) : ptr(p) {}
    ~StatePtr_d42820();

    explicit operator bool() const { return ptr != nullptr; }
};

struct StateBag_d42820
{
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void* GetState(std::uint32_t stateType) = 0;  // +0x18
};

struct GStringHeader_d42820
{
    std::size_t size;       // 0x00
    std::int32_t refCount;  // 0x08
    char data[1];           // 0x0C
};

struct GString_d42820
{
    std::uintptr_t bits;  // 0x00

    ~GString_d42820();

    const char* ToCStr() const
    {
        return reinterpret_cast<const GStringHeader_d42820*>(bits & ~static_cast<std::uintptr_t>(3))->data;
    }

    std::size_t GetLength() const;
    GString_d42820 ToLower() const;
    GString_d42820 Substring(std::uint32_t start, std::uint32_t end) const;
};

struct Node_d42820
{
    Node_d42820* next;         // 0x00
    std::uint8_t unk08[8];     // 0x08
    GString_d42820 url;        // 0x10
    std::uint8_t unk18[0x58];  // 0x18
    std::int32_t id;           // 0x70
};

struct MovieRootBase_d42820
{
    virtual void BaseUnk_00() = 0;  // +0x00
    std::uint64_t unk08;            // +0x08
};

struct MovieRoot_d42820 : MovieRootBase_d42820, StateBag_d42820
{
    std::uint8_t unk18[0x2BB0];  // 0x18
    Node_d42820* queueHead;      // 0x2BC8
    std::int32_t nextId;         // 0x2BD0
};

extern Heap_d42820* g_globalHeap_d42820;
extern const char g_imgpsPrefix_d42820[];
extern int StrCmp_d42820(const char* lhs, const char* rhs);
extern void RefCount_Release_d42820(void* obj);
extern void MovieRoot_Enqueue_d42820(MovieRoot_d42820* self, Node_d42820* node);

void Functiond42820(MovieRoot_d42820* self, Node_d42820* node);  // compared: 0xd42820
