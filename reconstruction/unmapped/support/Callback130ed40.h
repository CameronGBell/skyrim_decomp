// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the member and its class are written from the pinned image listing, after FreeFunction_12b05e0; the callable, the state and the base class come from FreeFunction_130b4b0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Callback130ed40::MoveToHeap; from Function130b4b0 (FreeFunction_130b4b0.cpp) in this repository, no outside source.
// Callback130ed40, Callback130ed40::Slot03, Callback130ed40::MoveToHeap: GUESS(low); the table that holds 0x130ed40 has no type name in the image
// CallbackBase130b4b0, Holder130cc70, Release130b720: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "FreeFunction_130b4b0.h"

// A callback with its whole virtual table. The Callback130b4b0 of FreeFunction_130b4b0.h stops at slot 02.
class Callback130ed40 : public CallbackBase130b4b0
{
public:
    Callback130ed40(Callback130ed40&&) = default;

    ~Callback130ed40() override;            // 00
    virtual void Slot03();                // 03
    virtual Holder130cc70 MoveToHeap();  // 04, compared: 0x130ed40
};
static_assert(sizeof(Callback130ed40) == 0x4D0, "Callback130ed40 size");
