// Source exposure: mixed (the pinned image listing; the image's run-time type information; names from momusdigital/fnv_decomp@2b07cb3e; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGeneratorTransitionEffect: EXE_RTTI STANDIN; the members as in the merged hkbGeneratorTransitionEffect_b1c7d0.h, whose base has no constructor without arguments
// unk50, unk58, unk5C, unk60, unk68, unk70, unk78, unk80, unk88, unk8C: GUESS(low); offsets and sizes are from the listing
// hkStringBuf, m_string, m_storage, cString: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; partial view; the merged hkStringBuf_aad370.h has other functions and cannot be included with hkbNode_b06940.h
// hkStringBuf::Printf: GUESS(low); as in the merged hkStringBuf_c01e80.h
// hkError, Message: GUESS(low) STANDIN; partial view, as in the merged FreeFunction_aa7040.h, which brings another hkReferencedObject
// hkContainerTempAllocator, hkContainerTempAllocator::Allocator: EXE_RTTI; the type information of the object at 0x20bce00
// s_alloc, getAllocator: GUESS(low); as in hkContainerHeapAllocator.h
// InlineCharArray, kInlineCapacity, kCapacityMask, kNotOwned, a_storage, a_capacity, a_format, a_message, a_id, a_description, a_file, a_line, g_hkError, g_notSupported19e4ea0, g_file19e4f30: GUESS(low)
// hkbTransitionEffect: from hkbTransitionEffect_b00150.h; hkArray, hkRefPtr, hkBool: from hkbNode_b06940.h and its includes; hkMemoryAllocator: from hkMemoryAllocator_aaa830.h; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141930000_8_f4.cpp:330 resembles the constructor of hkStringBuf (found after drafting; that file was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"
#include "hkbTransitionEffect_b00150.h"

// Hands out short-lived storage.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;  // data at 0x20bce00
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

// Characters that start in storage of the owner and move to a block of the allocator when they grow.
class InlineCharArray : public hkArray<char>
{
public:
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    InlineCharArray(char* a_storage, std::int32_t a_capacity)
    {
        _data = a_storage;
        _size = 0;
        _capacityAndFlags = a_capacity | kNotOwned;
    }

    // Gives the block back; inline storage stays.
    ~InlineCharArray()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerTempAllocator::getAllocator().BufFree(_data, _capacityAndFlags & kCapacityMask);
        }
    }
};

// A text that can be changed.
class hkStringBuf
{
public:
    static constexpr std::int32_t kInlineCapacity = 128;

    // Starts with an empty text.
    hkStringBuf() : m_string(m_storage, kInlineCapacity)
    {
        m_string._size = 1;
        m_string._data[0] = 0;
    }

    void Printf(const char* a_format, ...);  // callee at 0xaadd40

    const char* cString() const { return m_string._data; }

    InlineCharArray m_string;                    // 00
    char            m_storage[kInlineCapacity];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

// Havok's error reporter.
class hkError : public hkReferencedObject
{
public:
    virtual void         Slot01();  // 01
    virtual void         Slot02();  // 02
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // rva: 0x325a898

extern const char g_notSupported19e4ea0[];  // rva: 0x19e4ea0, says that these effects are not supported
extern const char g_file19e4f30[];          // rva: 0x19e4f30, the name of the source file

class hkbGeneratorTransitionEffect : public hkbTransitionEffect
{
public:
    hkbGeneratorTransitionEffect();  // compared: 0xb1c6e0
    ~hkbGeneratorTransitionEffect() override;

    hkRefPtr<hkReferencedObject> unk50;  // 50
    std::uint32_t                unk58;  // 58
    std::uint32_t                unk5C;  // 5C
    hkBool                       unk60;  // 60
    void*                        unk68;  // 68
    void*                        unk70;  // 70
    void*                        unk78;  // 78
    void*                        unk80;  // 80
    std::uint32_t                unk88;  // 88
    std::uint16_t                unk8C;  // 8C
};
static_assert(offsetof(hkbGeneratorTransitionEffect, unk50) == 0x50, "hkbGeneratorTransitionEffect::unk50 offset");
static_assert(sizeof(hkbGeneratorTransitionEffect) == 0x90, "hkbGeneratorTransitionEffect size");
