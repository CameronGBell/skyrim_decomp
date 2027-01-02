// Source exposure: mixed (the pinned image listing; one CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; the object types come from the merged ASFunction_d76e90.h.
// SPDX-License-Identifier: CC0-1.0
// GASValueProperty_d0c220: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the map names the function GASValueProperty::dtor
// PropertyBase_d0c220, unk08, refCount, unk14, unk18, Unk_00, Unk_01, a_memory: GUESS(low) STANDIN
// GASFunctionRef_d0c220, function, localFrame, flags, kWeakFunction, kWeakLocalFrame, first, second: GUESS(low) STANDIN; member names as in the merged GASFunctionRef (MovieActionQueue_d45490.h), which only declares its destructor
// GCObject_d76e90, gGlobalHeap_d76e90, MemoryHeap_d76e90: from ASFunction_d76e90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ASFunction_d76e90.h"

// A function with the local frame it was made in. Each is counted unless its flag says that it is not owned.
// The included RefPairBase_d76e90 is the same pair with a plain destructor; this one is a copy for the keyword below.
struct GASFunctionRef_d0c220
{
    static constexpr std::uint8_t kWeakLocalFrame = 1;
    static constexpr std::uint8_t kWeakFunction = 2;

    // Gives up what is owned.
    // __forceinline: guess; script values drop such references everywhere, and the merged ASFunction_d76e90 has the same steps in place.
    __forceinline ~GASFunctionRef_d0c220()
    {
        if (!(flags & kWeakFunction)) {
            if (function) {
                function->Release();
            }
        }
        function = nullptr;
        if (!(flags & kWeakLocalFrame)) {
            if (localFrame) {
                localFrame->Release();
            }
        }
        localFrame = nullptr;
    }

    GCObject_d76e90* function;    // 00
    GCObject_d76e90* localFrame;  // 08
    std::uint8_t     flags;       // 10
};
static_assert(sizeof(GASFunctionRef_d0c220) == 0x18, "GASFunctionRef_d0c220 size");

// The counted base of a property, with the slots and members of the merged GRefCountBaseGC. Table: 0x1a27c18.
class PropertyBase_d0c220
{
public:
    virtual void Unk_00();             // 00, at 0xd0ceb0
    virtual void Unk_01() = 0;         // 01
    virtual ~PropertyBase_d0c220() {}  // 02, at 0xd0c1d0

    // The memory goes back to the library's heap.
    static void operator delete(void* a_memory) { gGlobalHeap_d76e90->Free(a_memory); }

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(PropertyBase_d0c220) == 0x20, "PropertyBase_d0c220 size");

// A property with two functions. guess: they read and write its value. Table: 0x1a27c48.
class GASValueProperty_d0c220 : public PropertyBase_d0c220
{
public:
    GASValueProperty_d0c220();

    void Unk_00() override;  // 00, at 0xd0cec0
    void Unk_01() override;  // 01, at 0xd0cf60

    GASFunctionRef_d0c220 first;   // 20
    GASFunctionRef_d0c220 second;  // 38
};
static_assert(offsetof(GASValueProperty_d0c220, first) == 0x20, "GASValueProperty_d0c220::first offset");
static_assert(offsetof(GASValueProperty_d0c220, second) == 0x38, "GASValueProperty_d0c220::second offset");
static_assert(sizeof(GASValueProperty_d0c220) == 0x50, "GASValueProperty_d0c220 size");
