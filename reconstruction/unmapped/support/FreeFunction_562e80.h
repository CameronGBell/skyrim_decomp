// Source exposure: mixed (pinned image listing and community headers, CrashLogger layouts and sibling names and code through the included declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function562e80, Controller562e80, g_minimum562e80, HoldArea562e80, Location562e80, Target562e80: GUESS(low) STANDIN
// Add, GetLocation, Handle, Radius, position, space, form, g_origin562e80, size, self, target, minimum, requested, radius, ref, area, location, controller, reference, refCount, Slot01 to Slot10: GUESS(low)
// The hold-area constructors are declared separately in CombatAreaHoldPosition_80f590.h and CombatAreaHoldPosition_80f690.h.
// This partial declaration combines their two signatures with the form and location fields those units initialize.
#pragma once
#include "../../skyrim_shared/refs/HeldReference.h"
struct Location562e80
{
    NiPoint3 position;
    TESForm* space;
};
struct Controller562e80;
struct HoldArea562e80
{
    // The controller allocates both kinds of hold area on the same heap.
    static inline void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
    HoldArea562e80(Controller562e80*, TESObjectREFR*, float);  // callee at 0x80f590
    HoldArea562e80(Controller562e80*, const Location562e80&, float);  // callee at 0x80f690
    virtual ~HoldArea562e80();
    unsigned refCount;                // 08
    unsigned unk0C;
    Controller562e80* controller;     // 10
    TESForm* form;                    // 18
    unsigned char unk20[0x10];
    Location562e80 location;          // 30
    float radius;                     // 48
    unsigned unk4C;
    unsigned reference;              // 50
    unsigned char unk54[12];
};
static_assert(sizeof(HoldArea562e80) == 0x60, "hold area size");

struct Controller562e80
{
    void Add(HoldArea562e80*);
};
struct Target562e80
{
    virtual ~Target562e80();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual float Radius();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual bool GetLocation(Location562e80&);
    virtual void Slot10();
    virtual BSPointerHandle<TESObjectREFR> Handle();
};
extern float g_minimum562e80;
extern NiPoint3 g_origin562e80;
void Function562e80(Controller562e80* self, TESForm* form, Target562e80* target);
