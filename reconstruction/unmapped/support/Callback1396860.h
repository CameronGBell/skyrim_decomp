// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the member and its class are written from the pinned image listing, after FreeFunction_12b05e0; the callable, the state and the base class come from FreeFunction_138ae00.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Callback1396860::MoveToHeap; from Function138ae00 (FreeFunction_138ae00.cpp) in this repository, no outside source.
// Callback1396860, Callback1396860::Slot03, Callback1396860::MoveToHeap: GUESS(low); the table that holds 0x1396860 has no type name in the image
// CallbackBase138ae00, Holder1391890, Release138bad0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "FreeFunction_138ae00.h"

// A callback with its whole virtual table. The Callback138ae00 of FreeFunction_138ae00.h stops at slot 02.
class Callback1396860 : public CallbackBase138ae00
{
public:
    Callback1396860(Callback1396860&&) = default;

    ~Callback1396860() override;            // 00
    virtual void Slot03();                // 03
    virtual Holder1391890 MoveToHeap();  // 04, compared: 0x1396860
};
static_assert(sizeof(Callback1396860) == 0x4D0, "Callback1396860 size");
