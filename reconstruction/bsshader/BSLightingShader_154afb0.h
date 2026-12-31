// Source exposure: mixed (community headers and CrashLogger PDB names through the included files; FO4 sibling sources and sibling symbol map names through merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted helper bodies as cited under Adapted bodies; class layout follows bsshader/BSLightingShader_154ad10.h (added in this PR).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Base form: shared header generated/crashlogger_pdb/types/BSShader.h for BSShader.
// Adapted bodies: BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock and the members of BSNonReentrantSpinLockGuard, from the merged skyrim_shared/forms/BGSDecalManager_1ffdf0.h; ItemAt and Partition from the merged unmapped/support/HeapSortArray_ce0f40.h; SortRange from Function154ce20 (unmapped/support/FreeFunction_154ce20.cpp); Append from BSTArray::Add in the merged bscore/BSTArray_3c39c0.h; ConstructItems from BSTArray::ConstructItems in the merged bscore/BSTArray_ce0a20.h (author-permission). The origin check reports BSNonReentrantSpinLock::Lock (src/RE/B/BSAtomic.cpp:12), BSNonReentrantSpinLock::Unlock (src/RE/B/BSAtomic.cpp:20) as similar to powerof3/CommonLibSSE@654e55f (GPL-3.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (Append and ConstructItems, through the merged headers named above)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 resembles BSNonReentrantSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c00000_c_f4.cpp:149 resembles SortRange (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSLightingShader: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShader::unk90, BSLightingShader::currentRawTechnique, BSLightingShader::unk98: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShader::Function154ad10, BSLightingShader::techniqueUseCounts, BSLightingShader::unkC8, Global32309e0, g_global32309e0: GUESS(low); the names bsshader/BSLightingShader_154ad10.h (added in this PR) uses
// BSLightingShader::Function154afb0, Global32309e0::Function15628c0, a_technique, a_group, a_fileName, a_shaderType, a_vertexShaders, a_pixelShaders: GUESS(low)
// Append, ConstructItems: SIBLING(fo4-private@1b765c70, author-permission); through the merged bscore/BSTArray headers
// BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock, BSNonReentrantSpinLock::uiLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged skyrim_shared/forms/BGSDecalManager_1ffdf0.h
// BSNonReentrantSpinLockGuard, BSNonReentrantSpinLockGuard::lock, a_lock: GUESS(low); the names the same merged header uses
// Sleep: OBSERVED; Windows import
// g_array_3436420, g_array_3436438: GUESS(low); the names of the merged units that set them up (unmapped/support/Element106de0.cpp, bscore/BSTArray_106d10.cpp)
// kShaderFileFormat, kLightingGroup, g_pendingLock3436450, BSLightingShader_buildingVariants_tls_0x9ec: GUESS(low); the flag has the name the merged unmapped/support/BSLightingShader_1547690.h uses
// ItemAt, Partition, QuickSort, SortRange, Sort, Function118990, Leaf1589a70_Invoke, a_index, a_item, a_start, a_count, items, index, i, first, second, value, a_array, a_compare, a_low, a_high, low, high, pivot, middle, a_buffer, a_size, a_format, a_milliseconds: GUESS(low)
// From the included headers, labelled there: BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor (bscore/BSTArray_3c39c0.h); Order124ff20 (unmapped/support/FreeFunction_124ff20.h); Function_293160 (unmapped/support/Function_293160.h), a table from numbers to numbers
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "bscore/BSTArray_3c39c0.h"
#include "generated/crashlogger_pdb/types/BSShader.h"
#include "unmapped/support/FreeFunction_124ff20.h"
#include "unmapped/support/Function_293160.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990, a formatted print into a sized buffer
std::uint32_t Leaf1589a70_Invoke();                                                 // callee at 0x1589a70, always gives the same number

// A lock of one word that its own holder must not take again.
class BSNonReentrantSpinLock
{
public:
    // Waits until the word is free and takes it.
    void Lock()
    {
        // take the free word atomically, giving up the time slice between tries
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // full fence after taking the word
    }

    // Frees the word.
    void Unlock()
    {
        uiLock = 0;
        _mm_mfence();  // full fence after freeing the word
    }

    long uiLock;  // 00; 0 while free, 1 while taken
};

// Holds a lock for as long as it lives.
class BSNonReentrantSpinLockGuard
{
public:
    explicit BSNonReentrantSpinLockGuard(BSNonReentrantSpinLock& a_lock) : lock(a_lock) { lock.Lock(); }
    ~BSNonReentrantSpinLockGuard() { lock.Unlock(); }

    BSNonReentrantSpinLock& lock;  // 00
};

// The item at an index; the index is not checked.
template <class T>
inline T& ItemAt(BSTArray<T>& a_array, std::uint32_t a_index)
{
    T* const items = a_array.QBuffer();
    return items[a_index];
}

// Makes copies of an item in a run of empty places.
template <class T>
inline void ConstructItems(BSTArray<T>& a_array, std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
{
    T* const items = &ItemAt(a_array, a_start);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (items + i) T(a_item);
    }
}

// Appends a copy of an item; an array that cannot grow stays as it is.
template <class T>
inline void Append(BSTArray<T>& a_array, const T& a_item)
{
    const std::uint32_t index =
        a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(T));
    if (index != BSTArrayBase::kNotFound) {
        ConstructItems(a_array, index, 1, a_item);
    }
}

// Splits a range of the array around its first item and tells where that item is now. Both ends belong to the range.
// The comparison gives a number above zero when its first item comes after the second one.
template <class T, class Compare>
inline std::uint32_t Partition(BSTArray<T>& a_array, const Compare& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    T&            pivot = ItemAt(a_array, a_low);
    while (low < high) {
        while (low < high && a_compare(ItemAt(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_compare(ItemAt(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            T&      first = ItemAt(a_array, low);
            T&      second = ItemAt(a_array, high);
            const T value = first;
            first = second;
            second = value;
        }
    }
    std::swap(ItemAt(a_array, a_low), ItemAt(a_array, high));
    return high;
}

// Sorts a range of the array; both ends belong to the range.
template <class T, class Compare>
void QuickSort(BSTArray<T>& a_array, const Compare& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // callee at 0x154ce20

// The first step of that sort: splits the range and leaves the two parts to QuickSort.
template <class T, class Compare>
inline void SortRange(BSTArray<T>& a_array, const Compare& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            QuickSort(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array._size - 1) {
            QuickSort(a_array, a_compare, middle + 1, a_high);
        }
    }
}

// Sorts the whole array.
template <class T, class Compare>
inline void Sort(BSTArray<T>& a_array, const Compare& a_compare)
{
    if (a_array._size > 1) {
        SortRange(a_array, a_compare, 0, a_array._size - 1);
    }
}

// Loads and gives up the shaders of techniques.
class Global32309e0
{
public:
    // Loads the shaders of a compiled effect file into the two tables of their owner.
    void Function15628c0(const char* a_group, const char* a_fileName, std::uint32_t a_shaderType, decltype(BSShader::vertexShaders)* a_vertexShaders,
        decltype(BSShader::pixelShaders)* a_pixelShaders);  // callee at 0x15628c0
};

extern Global32309e0*          g_global32309e0;       // 0x32309e0
extern BSTArray<std::uint32_t> g_array_3436420;       // 0x3436420, the techniques to load now
extern BSTArray<std::uint32_t> g_array_3436438;       // 0x3436438, the techniques asked for since the last load
extern BSNonReentrantSpinLock  g_pendingLock3436450;  // 0x3436450, guards the techniques asked for

extern const char kShaderFileFormat[];  // 0x1b474a8, makes a file name from a technique's number
extern const char kLightingGroup[];     // 0x1b47498, the group name of the lighting shaders

// True while this thread asks for the set of variants.
extern __declspec(thread) bool BSLightingShader_buildingVariants_tls_0x9ec;

class BSLightingShader : public BSShader
{
public:
    void Function154ad10(std::uint32_t a_technique);  // callee at 0x154ad10
    void Function154afb0();                           // compared: 0x154afb0

    std::uint32_t   unk90;                // 90
    std::uint32_t   currentRawTechnique;  // 94
    std::uint64_t   unk98;                // 98
    Function_293160 techniqueUseCounts;   // A0, how many users each loaded technique has
    std::uint64_t   unkC8[6];             // C8
};
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "BSShader::vertexShaders offset");
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "BSShader::pixelShaders offset");
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
