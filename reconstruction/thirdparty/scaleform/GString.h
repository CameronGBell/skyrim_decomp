// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack; an F4 sibling body the origin check flagged as similar, not opened).
// Code origin: original implementations based on the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, GString::GString, GString::DataDesc, GString::DataDesc::AddRef, GString::BernsteinHashFunction, GString::BernsteinHashFunctionCIS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString::BernsteinHashFunctionCIS: CRASHLOGGER_PDB(59818@2026.10.24)
// GString::assign: CRASHLOGGER_PDB(59818@2026.10.24)
// GString::HeapType, ::kGlobal, ::kLocal, ::kDynamic, ::kMask, GStringDH, GStringDH::heap, GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:1049 resembles DataDesc::AddRef (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// GString::NullData: GUESS(low); the shared empty string descriptor a default string points at.
// GString::pData: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>
#include <cstddef>

class GMemoryHeap;

class GString
{
public:
    // Where the memory of the text comes from; kept in the two low bits of the text pointer.
    enum class HeapType
    {
        kGlobal = 0,
        kLocal = 1,
        kDynamic = 2,
        kMask = 3
    };

    struct DataDesc
    {
        void AddRef()
        {
            // Strings share descriptors across threads, so the count changes atomically.
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), 1);
        }

        std::size_t capacity;  // 00
        // volatile: descriptors are shared across threads and counted atomically.
        volatile std::int32_t refCount;  // 08
        char data[1];  // 0C
    };
    static_assert(sizeof(DataDesc) == 0x10, "GString::DataDesc size");

    GString();
    void assign(const char* a_data, std::size_t a_size);  // compared: 0xcfe110

    static std::size_t BernsteinHashFunction(const void* dataIn, std::size_t size, std::size_t seed = 5381);
    static std::size_t BernsteinHashFunctionCIS(const void* dataIn, std::size_t size, std::size_t seed = 5381);

    static DataDesc NullData;

    DataDesc* pData;  // 00
};
static_assert(sizeof(GString) == 0x8, "GString size");

// A string that keeps the heap of its text after the text pointer.
class GStringDH : public GString
{
public:
    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");
