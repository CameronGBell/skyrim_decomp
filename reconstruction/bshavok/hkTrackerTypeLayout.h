// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; momusdigital/f4_decomp@ac7151ed for the member declarations of the layout calculator and the node kinds; sibling names through the included header hkBool.h).
// Code origin: original reconstruction from the pinned image listing; getLayout, calcMembers, _calcMemberNames and the node kinds follow momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerTypeLayout, hkTrackerLayoutHandler, hkTrackerArrayLayoutHandler, hkTrackerRefPtrLayoutHandler, hkTrackerStringPtrLayoutHandler, hkTrackerStringMapLayoutHandler: EXE_RTTI
// hkTrackerLayoutCalculator, hkTrackerTypeTreeCache: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// hkReferencedObject_ac6040: STANDIN GUESS(low); hkReferencedObject with the inline constructor the shared header leaves out
// hkTrackerMember, hkTrackerBlock: GUESS(low) STANDIN
// CreateLayout, AppendBlocks, Set, AddMember, SizeOf, NewNode: GUESS(low); named for what the compared code does with them
// type, offset, size, name, flags, characterType, members, parents, alignment, unk3C, fullScan, unk10, nodeCache, count, data, start, byteCount: GUESS(low)
// g_name19bf378, g_name19bf3d4, g_name19c070c, g_name19c0718, g_name19c0760, g_name19c07a0, g_havokHeap20bce08: GUESS(low); type and member names and the heap of Havok's arrays, named by address; the merged unmapped/support/Global20bce08.h declares the heap as Global20bce08::unk
// a_type, a_size, a_fullScan, a_name, a_offset, a_calculator, a_layout, a_tracker, a_object, a_blocks, a_cache: GUESS(low)
// hkMemoryRouter, allocator58, ExpandOne, ReserveOne: GUESS(low) STANDIN; the router as other merged Havok headers declare it
// unk00: GUESS(low)
// getLayout, calcMembers, _calcMemberNames, membersOut, baseIndex, baseName, buffer, namesOffset, TYPE_POINTER, TYPE_REFERENCE, TYPE_CLASS_TEMPLATE, TYPE_NAMED, TYPE_CLASS, TYPE_ARRAY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkArrayUtil.h"
#include "hkReferencedObject.h"
#include "hkTrackerTypeTreeNode_abb950.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view of the memory router every thread has: only its heap for objects is used here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter, allocator58) == 0x58, "hkMemoryRouter::allocator58 offset");

extern std::uint32_t      g_hkMemoryRouterTlsSlot;
extern hkMemoryAllocator  g_havokHeap20bce08;

extern const char g_name19bf378[];
extern const char g_name19bf3d4[];
extern const char g_name19c070c[];
extern const char g_name19c0718[];
extern const char g_name19c0760[];
extern const char g_name19c07a0[];

// One member of a tracked class: where it lies and what type it has.
struct hkTrackerMember
{
    void Set(const char* a_name, std::uint16_t a_offset, std::uint16_t a_size, const hkTrackerTypeTreeNode* a_type)
    {
        type = a_type;
        offset = a_offset;
        size = a_size;
        name = a_name;
        flags = 0;
    }

    const hkTrackerTypeTreeNode* type;    // 00
    std::uint16_t                offset;  // 08
    std::uint16_t                size;    // 0A
    const char*                  name;    // 10
    std::uint32_t                flags;   // 18
};
static_assert(offsetof(hkTrackerMember, name) == 0x10, "hkTrackerMember::name offset");
static_assert(sizeof(hkTrackerMember) == 0x20, "hkTrackerMember size");

// An empty Havok array that grows by one element at a time.
template <class T>
struct hkTrackerArray : public hkArray<T>
{
    hkTrackerArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);  // no storage of its own yet
    }

    // Makes room for one more element.
    void ReserveOne()
    {
        if (this->_size == (this->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(g_havokHeap20bce08, this, sizeof(T));
        }
    }

    // Adds an element, which the caller fills in, and returns it.
    T& ExpandOne()
    {
        ReserveOne();
        T* const added = this->_data + this->_size;
        ++this->_size;
        return *added;
    }
};
static_assert(sizeof(hkTrackerArray<hkTrackerMember>) == 0x10, "hkTrackerArray size");

// hkReferencedObject as its inline constructor leaves it: one reference. The shared hkReferencedObject.h
// declares no constructor.
class hkReferencedObject_ac6040 : public hkReferencedObject
{
public:
    hkReferencedObject_ac6040() { referenceCount = 1; }
};

// What the memory tracker knows about the layout of one type.
class hkTrackerTypeLayout : public hkReferencedObject_ac6040
{
public:
    hkTrackerTypeLayout(const hkTrackerTypeTreeNode* a_type, std::uint16_t a_size, bool a_fullScan) :
        type(a_type),
        alignment(8),
        size(a_size),
        unk3C(0),
        fullScan(a_fullScan)
    {}
    ~hkTrackerTypeLayout() override;

    // The class allocator: a block from the calling thread's memory router, marked as untagged (size 0xFFFF).
    static void* operator new(std::size_t a_size)
    {
        auto* const router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* const object = static_cast<hkReferencedObject*>(router->allocator58->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = 0xFFFF;
        return object;
    }

    // Records one member.
    void AddMember(const char* a_name, std::uint16_t a_offset, std::uint16_t a_size, const hkTrackerTypeTreeNode* a_type)
    {
        members.ExpandOne().Set(a_name, a_offset, a_size, a_type);
    }

    const hkTrackerTypeTreeNode*   type;       // 10
    hkTrackerArray<hkTrackerMember> members;   // 18
    hkTrackerArray<const hkTrackerTypeTreeNode*> parents;  // 28
    std::uint8_t                   alignment;  // 38
    std::uint16_t                  size;       // 3A
    std::uint16_t                  unk3C;      // 3C
    bool                           fullScan;   // 3E
};
static_assert(offsetof(hkTrackerTypeLayout, members) == 0x18, "hkTrackerTypeLayout::members offset");
static_assert(offsetof(hkTrackerTypeLayout, parents) == 0x28, "hkTrackerTypeLayout::parents offset");
static_assert(offsetof(hkTrackerTypeLayout, alignment) == 0x38, "hkTrackerTypeLayout::alignment offset");
static_assert(offsetof(hkTrackerTypeLayout, fullScan) == 0x3E, "hkTrackerTypeLayout::fullScan offset");
static_assert(sizeof(hkTrackerTypeLayout) == 0x40, "hkTrackerTypeLayout size");

class hkTrackerTypeTreeCache
{
public:
    hkTrackerTypeTreeNode* NewNode(std::int32_t a_type);  // callee at 0xabe170, declared only

    std::uint8_t                 unk00[0x30];    // 00
    const hkTrackerTypeTreeNode* characterType;  // 30; guess: the type of one character, which the blocks of texts are given
};
static_assert(offsetof(hkTrackerTypeTreeCache, characterType) == 0x30, "hkTrackerTypeTreeCache::characterType offset");

// The type tree of a type given as text. Callee at 0xab9aa0, declared only.
const hkTrackerTypeTreeNode* ParseTypeab9aa0(const char* a_name, hkTrackerTypeTreeCache& a_cache);

class hkStringBuf;

// A partial view of the object that works out layouts.
class hkTrackerLayoutCalculator : public hkReferencedObject
{
public:
    std::int64_t SizeOf(const hkTrackerTypeTreeNode* a_type);  // callee at 0xac2cb0, declared only; 0 when it is not known

    // The kinds of type node that the walks tell apart.
    static constexpr std::int32_t TYPE_POINTER = 1;
    static constexpr std::int32_t TYPE_REFERENCE = 2;
    static constexpr std::int32_t TYPE_CLASS_TEMPLATE = 3;
    static constexpr std::int32_t TYPE_NAMED = 16;
    static constexpr std::int32_t TYPE_CLASS = 18;
    static constexpr std::int32_t TYPE_ARRAY = 19;

    const hkTrackerTypeLayout* getLayout(const hkTrackerTypeTreeNode* a_type);  // callee at 0xac2720, declared only

    // Lists the members of a type that hold pointers or are of unknown make, with their places in the whole object.
    void calcMembers(const hkTrackerTypeTreeNode* type, std::size_t size, hkTrackerArray<hkTrackerMember>& membersOut,
        std::int32_t baseIndex, std::int32_t flags);  // compared: 0xac2dd0

    // Writes one name path for every member that calcMembers lists, in the same order. The merged TypeParser_ac3020.h
    // declares the function at this address as TypeParser::ParseInto.
    void _calcMemberNames(const hkTrackerTypeTreeNode* type, hkStringBuf& baseName, hkArray<char>& buffer,
        hkArray<std::int32_t>& namesOffset);  // compared: 0xac3ee0

    std::uint8_t            unk10[0x20];  // 10
    hkTrackerTypeTreeCache* nodeCache;    // 30
};
static_assert(offsetof(hkTrackerLayoutCalculator, nodeCache) == 0x30, "hkTrackerLayoutCalculator::nodeCache offset");

// A stretch of memory that belongs to a tracked object.
struct hkTrackerBlock
{
    const hkTrackerTypeTreeNode* type;       // 00
    std::int32_t                 count;      // 08
    const void*                  start;      // 10
    std::int64_t                 byteCount;  // 18, -1 when the element size is not known
};
static_assert(offsetof(hkTrackerBlock, byteCount) == 0x18, "hkTrackerBlock::byteCount offset");
static_assert(sizeof(hkTrackerBlock) == 0x20, "hkTrackerBlock size");

// Knows the layout of a class that the reflection data does not describe.
class hkTrackerLayoutHandler : public hkReferencedObject
{
public:
    // The layout of a type this handler is responsible for.
    virtual hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator);  // 03
    // Adds the memory a_object owns to a_blocks.
    virtual void AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks);  // 04
};

class hkTrackerArrayLayoutHandler : public hkTrackerLayoutHandler
{
public:
    void AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks) override;  // 04, compared: 0xac5f00
};

class hkTrackerRefPtrLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03, compared: 0xac6040
};

class hkTrackerStringPtrLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03, compared: 0xac6180
    void AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks) override;  // 04, compared: 0xac6290
};

class hkTrackerStringMapLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03, compared: 0xac6660
};
