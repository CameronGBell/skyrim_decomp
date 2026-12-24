// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the member and its class are written from the pinned image listing, after FreeFunction_12b05e0; the callable, the state and the base class come from FreeFunction_13a6490.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Callback13aae20::MoveToHeap; from Function13a6490 (FreeFunction_13a6490.cpp) in this repository, no outside source.
// Callback13aae20, Callback13aae20::Slot03, Callback13aae20::MoveToHeap: GUESS(low); the table that holds 0x13aae20 has no type name in the image
// CallbackBase13a6490, Holder13a8a40, Release13a6b50: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "FreeFunction_13a6490.h"

// A callback with its whole virtual table. The Callback13a6490 of FreeFunction_13a6490.h stops at slot 02.
class Callback13aae20 : public CallbackBase13a6490
{
public:
    Callback13aae20(Callback13aae20&&) = default;

    ~Callback13aae20() override;            // 00
    virtual void Slot03();                // 03
    virtual Holder13a8a40 MoveToHeap();  // 04, compared: 0x13aae20
};
static_assert(sizeof(Callback13aae20) == 0x4D0, "Callback13aae20 size");
