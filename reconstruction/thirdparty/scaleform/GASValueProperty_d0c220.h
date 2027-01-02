// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the base class with its empty destructor follows the merged GASLocalFrame_d1d610.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASValueProperty: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the map names the function GASValueProperty::dtor
// GASFunctionRef_d0c220, function, localFrame, flags, kWeakFunction, kWeakLocalFrame, first, second: GUESS(low) STANDIN; member names as in the merged GASFunctionRef (MovieActionQueue_d45490.h), which only declares its destructor
// GRefCountBaseGC, GRefCountBaseGC::~GRefCountBaseGC, Unk_00, Unk_01: from GASValue.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASValue.h"

// A function with the local frame it was made in. Each is counted unless its flag says that it is not owned.
// The merged GASObjectFunctionReference in GASValue.h has the same layout and steps, with a plain destructor and the function as a GASObject.
struct GASFunctionRef_d0c220
{
    static constexpr std::uint8_t kWeakLocalFrame = 1;
    static constexpr std::uint8_t kWeakFunction = 2;

    // Gives up what is owned.
    // __forceinline: guess; script values drop such references everywhere, and the image has the steps in place in many functions.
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

    GRefCountBaseGC* function;    // 00
    GRefCountBaseGC* localFrame;  // 08
    std::uint8_t     flags;       // 10
};
static_assert(sizeof(GASFunctionRef_d0c220) == 0x18, "GASFunctionRef_d0c220 size");

// Nothing to release in the base; the merged declaration has no body. Its own base gives the memory back to the global heap.
inline GRefCountBaseGC::~GRefCountBaseGC() {}

// A property with two functions. guess: they read and write its value. Table: 0x1a27c48.
class GASValueProperty : public GRefCountBaseGC
{
public:
    GASValueProperty();

    void Unk_00() override;  // 00, at 0xd0cec0
    void Unk_01() override;  // 01, at 0xd0cf60

    GASFunctionRef_d0c220 first;   // 20
    GASFunctionRef_d0c220 second;  // 38
};
static_assert(offsetof(GASValueProperty, first) == 0x20, "GASValueProperty::first offset");
static_assert(offsetof(GASValueProperty, second) == 0x38, "GASValueProperty::second offset");
static_assert(sizeof(GASValueProperty) == 0x50, "GASValueProperty size");
