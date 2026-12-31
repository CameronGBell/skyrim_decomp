// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SysAllocPaged_117bf10: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GSysAllocBase and GSysAllocPaged in one class
// Info, minAlign, maxAlign, granularity, sysDirectThreshold, maxHeapGranularity, hasRealloc, InitHeapEngine, ShutdownHeapEngine, GetInfo, a_heapDesc, a_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PieceSource_117bf10, SysAllocator_117bf10: GUESS(low) STANDIN
// Slot00, Start, a_source, handle, field10, field18, field20, field28, unk30, field38, unk40, pieces, source, current, unk160, info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Where the heaps get their pages from: GSysAllocBase and GSysAllocPaged in one class, with the slots up to the one that is called here. The
// merged GMemoryHeapPT_117c0e0.h has both with all their slots. The first slot is the destructor there. Here it is a plain slot, as in the merged
// FreeFunction_11931e0.h: the library was built without exception handling, and there is no recipe for that together with stack checks.
class SysAllocPaged_117bf10
{
public:
    // What a source of pages tells about itself.
    struct Info
    {
        std::size_t minAlign;            // 00
        std::size_t maxAlign;            // 08
        std::size_t granularity;         // 10; guess: zero when any size can be had
        std::size_t sysDirectThreshold;  // 18
        std::size_t maxHeapGranularity;  // 20
        bool        hasRealloc;          // 28
    };
    static_assert(sizeof(Info) == 0x30, "Info size");

    virtual void Slot00();                                // 00; the destructor
    virtual bool InitHeapEngine(const void* a_heapDesc);  // 01
    virtual void ShutdownHeapEngine();                    // 02
    virtual void GetInfo(Info* a_info) const = 0;         // 03
};

// guess: gets large pieces from another source and hands them out in pages. The merged Stream_1192f60 is the same class with another constructor;
// the names of the members follow it. The merged BGSProcedureGuardExecState_1193050 has the constructor under the name of a class that does not fit here.
class PieceSource_117bf10 : public SysAllocPaged_117bf10
{
public:
    PieceSource_117bf10();  // callee at 0x1193050

    void Start(SysAllocPaged_117bf10* a_source);  // callee at 0x11931e0

    void GetInfo(Info* a_info) const override;  // 03

    void*         handle;       // 08
    std::uint64_t field10;      // 10
    std::uint64_t field18;      // 18
    std::uint64_t field20;      // 20
    std::uint64_t field28;      // 28
    std::uint64_t unk30;        // 30
    std::uint64_t field38;      // 38
    std::uint8_t  unk40[0xF8];  // 40; room for the first pieces, which this function does not touch
};
static_assert(sizeof(PieceSource_117bf10) == 0x138, "PieceSource_117bf10 size");

// guess: the source that all heaps of the library stand on; it passes requests on to another one.
class SysAllocator_117bf10 : public SysAllocPaged_117bf10
{
public:
    explicit SysAllocator_117bf10(SysAllocPaged_117bf10* a_source);  // compared: 0x117bf10

    void GetInfo(Info* a_info) const override;  // 03

    PieceSource_117bf10    pieces;       // 008
    SysAllocPaged_117bf10* source;       // 140
    SysAllocPaged_117bf10* current;      // 148; the source, or the pieces when the source has a granularity
    std::size_t            granularity;  // 150
    std::size_t            minAlign;     // 158
    std::uint64_t          unk160;       // 160
};
