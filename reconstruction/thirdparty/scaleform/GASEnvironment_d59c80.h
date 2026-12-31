// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: ReserveFirst is adapted from the cited CommonLibSSE-NG body; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASEnvironment, GFxLogBase, IsVerboseActionErrors: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the other merged views of GASEnvironment leave out most of what the constructor sets
// globalContext, version: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxLogConstants, PointerList, ThrownValue, stack, registers, target, callStack, thrown, value, unk0D0, unk140, unk148, unk180, unk184, flags, unk188, kFlagsInUse, kNotSet, ReserveFirst, a_pages, kStatId, kFirstPageCount, kGranularity, kCapacity: GUESS(low)
// Adapted bodies: ReserveFirst follows the growing part of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Arraycf7020_cf7020.h"
#include "PagedStackcf69d0.h"

class GASGlobalContext;
class GFxASCharacter;

// The growing step of the list with a fixed count: makes room for the first pages.
template <class PAGE>
inline void ReserveFirst(PageArraycf69d0<PAGE>& a_pages)
{
    constexpr std::uint32_t kStatId = 2;
    constexpr std::size_t   kFirstPageCount = 15;
    constexpr std::size_t   kGranularity = 4;
    constexpr std::size_t   kCapacity = (kFirstPageCount + kGranularity - 1) / kGranularity * kGranularity;

    if (a_pages.capacity < kFirstPageCount) {
        if (a_pages.data) {
            a_pages.data = static_cast<PAGE**>(GMemory::Realloc(a_pages.data, sizeof(PAGE*) * kCapacity));
        } else {
            a_pages.data = static_cast<PAGE**>(GMemory::AllocAutoHeap(&a_pages, sizeof(PAGE*) * kCapacity, AllocInfo(kStatId)));
        }
        a_pages.capacity = kCapacity;
    }
}

template <class T>
inline PagedStackcf69d0<T>::PagedStackcf69d0() : freePages(nullptr)
{
    Page* const page = static_cast<Page*>(GMemory::pGlobalHeap->AllocAutoHeap(this, sizeof(Page), nullptr));
    ReserveFirst(pages);
    pages.PushBack(page);
    pageStart = page->items;
    current = pageStart;
    previousTop = pageStart;
    pageEnd = pageStart + kPageItems;
    SetEmpty(*current);
}

class GFxLogConstants
{
};

// Passes messages on to the log.
template <class Derived>
class GFxLogBase : public GFxLogConstants
{
public:
    virtual ~GFxLogBase() {}                      // 00
    virtual bool IsVerboseActionErrors() const;  // 01
};

// A list of pointers.
struct PointerList
{
    PointerList() : data(nullptr), size(0), capacity(0) {}
    ~PointerList();  // not compared

    void**        data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// The value that a script threw and that no handler has taken yet.
struct ThrownValue
{
    static constexpr std::uint8_t kNotSet = 0xA;  // the type of a value that is not set
    static constexpr std::uint8_t kFlagsInUse = 3;

    ThrownValue()
    {
        value.type = kNotSet;
        flags &= static_cast<std::uint8_t>(~kFlagsInUse);
        unk180 = 0;
        unk184 = 0;
    }

    GASValuecf69d0 value;   // 00
    std::uint32_t  unk180;  // 20
    std::uint16_t  unk184;  // 24
    std::uint8_t   flags;   // 26
};
static_assert(sizeof(ThrownValue) == 0x28, "ThrownValue size");

// The state of the script code that runs.
class GASEnvironment : public GFxLogBase<GASEnvironment>
{
public:
    GASEnvironment();  // compared: 0xd59c80
    ~GASEnvironment() override;
    bool IsVerboseActionErrors() const override;

    std::uint64_t                    unk008;         // 008
    PagedStackcf69d0<GASValuecf69d0> stack;          // 010
    GASValuecf69d0                   registers[4];   // 050
    PointerList                      unk0D0;         // 0D0
    GFxASCharacter*                  target;         // 0E8
    GASGlobalContext*                globalContext;  // 0F0
    std::uint8_t                     version;        // 0F8
    PagedStackcf69d0<void*>          callStack;      // 100
    std::uint64_t                    unk140;         // 140
    PointerList                      unk148;         // 148
    ThrownValue                      thrown;         // 160
    PointerList                      unk188;         // 188
};
static_assert(offsetof(GASEnvironment, globalContext) == 0xF0, "GASEnvironment::globalContext offset");
static_assert(offsetof(GASEnvironment, thrown) == 0x160, "GASEnvironment::thrown offset");
static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment size");