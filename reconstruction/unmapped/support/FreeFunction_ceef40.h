// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionceef40, SystemUtility_ceef40, Transport_ceef40, Elem_ceef40, ArrayIterator_ceef40, Array_ceef40, Self_ceef40, GetSystemUtility_ceef40, IsEnabled_ceef40, GetTransport_ceef40, SendPacket_ceef40, Begin, End, unk00, val08, byte0C, active0D, unk0E, ptr, data, capacity, unk0C, size, unk14, arrays60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SystemUtility_ceef40;
struct Transport_ceef40;

struct Elem_ceef40
{
    std::uint64_t unk00;   // 0x00
    std::int32_t val08;    // 0x08
    std::uint8_t byte0C;   // 0x0C
    bool active0D;         // 0x0D
    std::uint8_t unk0E[10];  // 0x0E
};
static_assert(offsetof(Elem_ceef40, val08) == 0x08, "Elem_ceef40::val08 offset");
static_assert(offsetof(Elem_ceef40, byte0C) == 0x0C, "Elem_ceef40::byte0C offset");
static_assert(offsetof(Elem_ceef40, active0D) == 0x0D, "Elem_ceef40::active0D offset");
static_assert(sizeof(Elem_ceef40) == 0x18, "Elem_ceef40 size");

template <class T>
struct ArrayIterator_ceef40
{
    explicit ArrayIterator_ceef40(T* a_ptr) : ptr(a_ptr) {}
    ~ArrayIterator_ceef40() {}

    bool operator!=(const ArrayIterator_ceef40& a_rhs) const { return ptr != a_rhs.ptr; }

    ArrayIterator_ceef40& operator++()
    {
        ++ptr;
        return *this;
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 0x00
};

template <class T>
struct Array_ceef40
{
    ArrayIterator_ceef40<T> Begin() const
    {
        return ArrayIterator_ceef40<T>(size == 0u ? nullptr : data);
    }

    ArrayIterator_ceef40<T> End() const
    {
        return ArrayIterator_ceef40<T>(size == 0u ? nullptr : data + size);
    }

    T* data;                 // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
    std::uint32_t size;      // 0x10
    std::uint32_t unk14;     // 0x14
};
static_assert(offsetof(Array_ceef40<Elem_ceef40>, size) == 0x10, "Array_ceef40::size offset");
static_assert(sizeof(Array_ceef40<Elem_ceef40>) == 0x18, "Array_ceef40 size");

struct Self_ceef40
{
    std::uint8_t unk00[0x60];          // 0x00
    Array_ceef40<Elem_ceef40>* arrays60;  // 0x60
};
static_assert(offsetof(Self_ceef40, arrays60) == 0x60, "Self_ceef40::arrays60 offset");

extern SystemUtility_ceef40* GetSystemUtility_ceef40();                                      // 0x1598ef0
extern bool IsEnabled_ceef40(SystemUtility_ceef40* a_util);                                  // 0x15993d0
extern Transport_ceef40* GetTransport_ceef40();                                              // 0xcfac80
extern void SendPacket_ceef40(Transport_ceef40* a_transport, const void* a_data, std::uint32_t a_size);  // 0xd02940

// Serializes active entries from three channel arrays into a 1536-byte packet buffer and sends it when non-empty.
void Functionceef40(Self_ceef40* a_self);  // compared: 0xceef40
