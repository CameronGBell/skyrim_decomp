// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function97bcd0, Inner97bcd0, Obj97bcd0, g_val97bcd0, Query190, obj00, state08, val0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Inner97bcd0
{
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49();
    virtual float Query190();  // vtable +0x190
};

struct Obj97bcd0
{
    Inner97bcd0* obj00;     // 00
    std::uint32_t state08;  // 08
    std::uint32_t val0C;    // 0C
};
static_assert(offsetof(Obj97bcd0, state08) == 0x08, "state08 offset");
static_assert(offsetof(Obj97bcd0, val0C) == 0x0C, "val0C offset");

extern const std::uint32_t g_val97bcd0;  // external: 0x3275610

void Function97bcd0(Obj97bcd0* a_self, std::uint32_t a_state);  // compared: 0x97bcd0
