// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7aca20, Obj7aca20::~Obj7aca20, unk00, Target7aca20, Target7aca20::~Target7aca20, Slot01, Slot02, Function18: GUESS(low)
#pragma once

#include <cstdint>

// The held object: it is deleted when its fourth slot answers zero, taken here to be the references left.
class Target7aca20
{
public:
    virtual ~Target7aca20();           // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual std::int32_t Function18();  // 03
};

// A holder of one counted reference.
class Obj7aca20
{
public:
    // Drops the reference and deletes the object when it was the last one.
    ~Obj7aca20();  // compared: 0x7aca20

    Target7aca20* unk00;  // 00
};
