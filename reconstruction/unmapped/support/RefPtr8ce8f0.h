// Source exposure: mixed (the executable's run-time type information; pinned image listing; community source).
// Code origin: written from the pinned image listing following reconstruction/gamebryo/nimain/RefPtr982010.cpp; the reference count sits at a different offset.
// Adapted bodies: RefPtr8ce8f0::operator=, adapted from RefPtr982010::operator=, shaped like NiPointer::operator= and NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78, src/RE/N/NiRefObject.cpp:22, src/RE/N/NiRefObject.cpp:28, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLOSGridMap_8ce8f0: EXE_RTTI STANDIN; the class name of the image with an address added
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// RefPtr8ce8f0, object, refCount, lock, unk08, unk10, unk14, unk18, unk1C, unk20, unk28, unk30, unk38, unk3C, unk40, unk48, unk70, unk74: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim_shared/pathfinding/BSPathingLOSGridMap_12002b0.h"

// The grid map that a combat group shares with its searches. Neither merged declaration of
// BSPathingLOSGridMap, for 0x12002b0 and for 0x12027a0, names the lock or the reference count, so the class is
// declared here with the members its constructor at 0x1200230 sets.
class BSPathingLOSGridMap_8ce8f0
{
public:
    virtual ~BSPathingLOSGridMap_8ce8f0();  // 00

    std::uint64_t   unk08;     // 08
    std::uint32_t   unk10;     // 10
    std::uint32_t   unk14;     // 14
    std::uint32_t   unk18;     // 18
    std::uint32_t   unk1C;     // 1C
    const void*     unk20;     // 20
    std::uint64_t   unk28;     // 28
    void*           unk30;     // 30
    std::uint32_t   unk38;     // 38
    std::uint32_t   unk3C;     // 3C
    Part11b6ab0     unk40;     // 40
    std::uint64_t   unk48[5];  // 48
    float           unk70;     // 70
    std::uint32_t   unk74;     // 74
    BSReadWriteLock lock;      // 78
    long            refCount;  // 80
};
static_assert(offsetof(BSPathingLOSGridMap_8ce8f0, unk40) == 0x40, "BSPathingLOSGridMap_8ce8f0::unk40 offset");
static_assert(offsetof(BSPathingLOSGridMap_8ce8f0, lock) == 0x78, "BSPathingLOSGridMap_8ce8f0::lock offset");
static_assert(offsetof(BSPathingLOSGridMap_8ce8f0, refCount) == 0x80, "BSPathingLOSGridMap_8ce8f0::refCount offset");
static_assert(sizeof(BSPathingLOSGridMap_8ce8f0) == sizeof(BSPathingLOSGridMap), "the size of the merged declaration");

// Shares ownership of a grid map.
class RefPtr8ce8f0
{
public:
    RefPtr8ce8f0& operator=(const RefPtr8ce8f0& rhs);  // compared: 0x8ce8f0

    BSPathingLOSGridMap_8ce8f0* object;  // 00
};
