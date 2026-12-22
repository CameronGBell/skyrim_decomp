// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondfe430, Entrydfe430, Statedfe430, Allocatordfe430, references, state, unknown, entry, Cleanupdfe430, g_allocator_dfe430, Free, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Slot9, Slot10, Slot11: GUESS(low)
#pragma once

struct Entrydfe430
{
    unsigned references;
};

struct Statedfe430
{
    long long state;
    unsigned long long unknown;
    Entrydfe430* entry;
};

struct Allocatordfe430
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8() = 0;
    virtual void Slot9() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Free(Entrydfe430* entry) = 0;
};

extern "C" Allocatordfe430* g_allocator_dfe430;
extern "C" void Cleanupdfe430(Entrydfe430* entry);

void Functiondfe430(Statedfe430* owner);
