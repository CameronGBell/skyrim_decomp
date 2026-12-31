// Source exposure: mixed (community declarations; the pinned image listing; through the included headers, the sources named there; sibling sources cited for a resemblance or by way of merged headers only).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size, empty, begin, end, clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTArrayHeapAllocator::Free: GUESS(low); as in bscore/BSTArray.h
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSStringT, DynamicMemoryManagementPol, FreeBlock10d710, pString, QString: from bscore/BSStringT_10d710.h and what it includes, labelled there
// Owner_5f6bc0, Function5f6bc0: from unmapped/support/FreeFunction_5f6bc0.h, labelled there
// ContentMenu: EXE_RTTI STANDIN; a view of its own, the merged declarations lack the member used here
// Table571400, Function5773c0: GUESS(low); as in unmapped/support/FreeFunction_571400.h
// ContentMenu::Function5716f0, ContentMenu::table, ContentMenu::unk008, Item5716f0, Item5716f0::name, Item5716f0::unk00, a_other, a_text, g_requests32049c0, kContentRequest: GUESS(low)
// Adapted bodies: BSTArray::clear and BSString::~BSString, after the merged skyrim/interface/FreeFunction_90c750.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00580000_o2.cpp:21740 resembles BSString::~BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b20000_3_f4.cpp:299 resembles BSString::~BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:19 resembles BSTArray::begin (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:20 resembles BSTArray::end (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_9_f4.cpp:351 resembles BSTArray::clear (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/BSStringT_10d710.h"
#include "unmapped/support/FreeFunction_5f6bc0.h"

// An engine string that copies a text and gives its block back. The merged BSStringT has no destructor.
class BSString : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Keeps a copy of another string.
    BSString(const BSString& a_other) : BSStringT(a_other) {}

    // Gives the text back.
    ~BSString()
    {
        if (pString) {
            FreeBlock10d710(pString);
            pString = nullptr;
        }
    }
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void Free();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// An engine array on the engine heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the elements and gives the block back.
    ~BSTArray() { clear(); }

    // Tells whether there are no elements.
    bool empty() const { return _size == 0; }

    // The first element; null for an empty array.
    T* begin() const { return empty() ? nullptr : static_cast<T*>(_data); }

    // One past the last element; null for an empty array.
    T* end() const { return empty() ? nullptr : static_cast<T*>(_data) + _size; }

    // Destroys the elements, gives the block back and empties the array.
    void clear()
    {
        if (_data) {
            const std::uint32_t count = _size;
            T*                  item = static_cast<T*>(_data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// One entry of the content request; only its name is read here.
struct Item5716f0
{
    std::uint8_t unk00[0x28];  // 00
    BSString     name;         // 28
};
static_assert(offsetof(Item5716f0, name) == 0x28, "Item5716f0::name offset");

// The table of the menu that takes the names.
class Table571400
{
public:
    void Function5773c0(const char* a_text);  // callee at 0x5773c0
};

// The menu that shows downloadable content.
class ContentMenu
{
public:
    virtual ~ContentMenu();  // 00

    void Function5716f0();  // compared: 0x5716f0

    std::uint8_t  unk008[0x158];  // 008
    Table571400   table;          // 160
};
static_assert(offsetof(ContentMenu, table) == 0x160, "ContentMenu::table offset");

extern Owner_5f6bc0* g_requests32049c0;  // data at 0x32049c0
