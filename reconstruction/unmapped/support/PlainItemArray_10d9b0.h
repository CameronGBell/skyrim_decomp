// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item10d9b0, Item10d9d0, Item10dc20, Item111770, Item111a80, Item11fcb0, Item153480, Item1802e0, Item180300, Item1906f0, Item190710, Item190730, Item190750, Item190770, Item1b60c0, Item1b60e0, Item1b6100, Item1c9880, Item1c98c0, Item1c98e0, Item1c9900, Item1d71b0, Item1daa30, Item1ef5c0, Item1f8c40, Item1feb60, Item202f20, Item202f40, Item202f60, Item202f80, Item202fa0, Item203e40, Item2064e0, Item242510, Item242530, Item242550, Item242570, Item24ac70, Item253a30, Item2700e0, Item2810a0, Item286370, Item286390, Item28ea60, Item29e380, Item29e3a0, Item29e3c0, Item2d68b0, Item2d68d0, Item2d68f0: GUESS(low) STANDIN; only pointers to the items are used
// ArrayIterator, PlainItemArray, HeapItemArray, begin, item, items, capacity, count, heap, unk0C, unk14, unk1C: GUESS(low)
#pragma once

#include <cstdint>

// A place in an array. It is a class, so it is returned through memory.
template <class T>
class ArrayIterator
{
public:
    explicit ArrayIterator(T* a_item) :
        item(a_item)
    {}

    T* item;  // 00
};

// An array that keeps its memory, its capacity and its count.
template <class T>
class PlainItemArray
{
public:
    // The first item, or nothing when the array is empty.
    ArrayIterator<T> begin();

    T*            items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};

// The same array with the heap its memory comes from in front.
template <class T>
class HeapItemArray
{
public:
    // The first item, or nothing when the array is empty.
    ArrayIterator<T> begin();

    void*         heap;      // 00
    T*            items;     // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t count;     // 18
    std::uint32_t unk1C;     // 1C
};

// Nothing to visit in an empty array.
template <class T>
ArrayIterator<T> PlainItemArray<T>::begin()
{
    if (count == 0) {
        return ArrayIterator<T>(nullptr);
    }
    return ArrayIterator<T>(items);
}

// Nothing to visit in an empty array.
template <class T>
ArrayIterator<T> HeapItemArray<T>::begin()
{
    if (count == 0) {
        return ArrayIterator<T>(nullptr);
    }
    return ArrayIterator<T>(items);
}

struct Item10d9b0;
struct Item10d9d0;
struct Item10dc20;
struct Item111770;
struct Item111a80;
struct Item11fcb0;
struct Item153480;
struct Item1802e0;
struct Item180300;
struct Item1906f0;
struct Item190710;
struct Item190730;
struct Item190750;
struct Item190770;
struct Item1b60c0;
struct Item1b60e0;
struct Item1b6100;
struct Item1c9880;
struct Item1c98c0;
struct Item1c98e0;
struct Item1c9900;
struct Item1d71b0;
struct Item1daa30;
struct Item1ef5c0;
struct Item1f8c40;
struct Item1feb60;
struct Item202f20;
struct Item202f40;
struct Item202f60;
struct Item202f80;
struct Item202fa0;
struct Item203e40;
struct Item2064e0;
struct Item242510;
struct Item242530;
struct Item242550;
struct Item242570;
struct Item24ac70;
struct Item253a30;
struct Item2700e0;
struct Item2810a0;
struct Item286370;
struct Item286390;
struct Item28ea60;
struct Item29e380;
struct Item29e3a0;
struct Item29e3c0;
struct Item2d68b0;
struct Item2d68d0;
struct Item2d68f0;
