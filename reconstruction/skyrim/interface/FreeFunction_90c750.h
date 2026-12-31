// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; sibling game-code names through the merged array headers; sibling symbol file names through them).
// Code origin: original reconstruction from the pinned image listing; the array template follows the merged reconstruction/bscore/BSTArray_90d080.h and BSScrapArray.h, which cannot be included together with a string that has a destructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, _allocator, _data, _capacity, _size, clear, ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTArray::Add: SYMBOLS(fo4-pdb); as in bscore/BSTArray_90d080.h
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStringT, DynamicMemoryManagementPol, Set, pString, FreeBlock10d710: from bscore/BSStringT_10d710.h, labelled there
// AutoScrapBuffer, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// QBuffer: SIBLING(fo4-private@1b765c70, author-permission); as in bscore/BSTArray_90d080.h through its included header
// FindTextNoCase, SplitString90c750, a_text, a_delimiter, a_out, a_keepEmpty, a_part, a_item, a_index, a_storage, a_allocator, a_num, a_elementSize, a_capacity, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, pAllocator: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14041ab50.cpp:38 resembles BSTArray::operator[] (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_c_f4_mbsscraparray-bstarray-nipoint3copy-nipoint3ops.cpp:37 resembles BSTArray::Add (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// BSTArrayBase::AddUninitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// tolower: PUBLIC_API(C runtime)
// a_character: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSStringT_10d710.h"

// The C runtime: the lower-case form of a character.
extern "C" __declspec(dllimport) int __cdecl tolower(int a_character);

// An engine string that keeps a text and gives its block back. The merged BSStringT has no constructor from a text and no destructor.
class BSString : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Keeps a copy of a text.
    explicit BSString(const char* a_text) { Set(a_text); }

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

class ScrapHeap;

class BSScrapArrayAllocator
{
public:
    void Deallocate();  // callee at 0xce11f0

    // The block of elements.
    void* QBuffer() const { return _data; }

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elementSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : pAllocator(a_storage) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
                    std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) const override;
    void Deallocate() const override;

    Allocator* pAllocator;  // 08
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // One element; the index is not checked.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(Allocator::QBuffer())[a_index]; }

    // Appends a copy of a temporary and returns its index; the growth step's answer is not tested.
    std::uint32_t Add(T&& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), Allocator::_capacity, sizeof(T));
        new (&(*this)[index]) T(a_item);
        return index;
    }

    // Destroys the elements, gives the storage back and empties the array.
    void clear()
    {
        if (Allocator::_data) {
            const std::uint32_t count = _size;
            T*                  item = static_cast<T*>(Allocator::_data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Allocator::Deallocate();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<BSString, BSScrapArrayAllocator>) == 0x20, "BSTArray size");

// Where a_part first stands in a_text, without regard to case; null when it does not.
inline char* FindTextNoCase(char* a_text, const char* a_part)
{
    const int textLength = static_cast<int>(std::strlen(a_text));
    const int partLength = static_cast<int>(std::strlen(a_part));
    for (int i = 0; i < textLength - partLength + 1; ++i) {
        int matched = 0;
        while (matched < partLength && tolower(a_text[i + matched]) == tolower(a_part[matched])) {
            ++matched;
        }
        if (matched == partLength) {
            return a_text + i;
        }
    }
    return nullptr;
}

// Fills a_out with the pieces of a_text between the delimiters.
void SplitString90c750(const char* a_text, const char* a_delimiter, BSTArray<BSString, BSScrapArrayAllocator>& a_out, bool a_keepEmpty);  // compared: 0x90c750
