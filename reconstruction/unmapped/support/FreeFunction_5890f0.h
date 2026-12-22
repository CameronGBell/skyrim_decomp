// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5890f0, Target5890f0, Lookup5869A0, a_self, a_flag1, a_flag2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Target5890f0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13(bool a_flag1, bool a_flag2);
};

Target5890f0* Lookup5869A0(void* a_self);

void Function5890f0(void* a_self, bool a_flag1, bool a_flag2);  // compared: 0x5890f0
