// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// RefListNode, gRefListLock, gRefListBc8, EnterRefListLock, LeaveRefListLock: GUESS(low)
// TESObjectREFR: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::Function345c50: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <cstddef>

struct RefListNode
{
    TESObjectREFR* ref;
    RefListNode* next;
};

struct RefListLock
{
    std::uint8_t storage[0x28];
};

extern RefListLock gRefListLock;
extern RefListNode gRefListBc8;

extern "C" void __declspec(dllimport) EnterRefListLock(RefListLock* lock);
extern "C" void __declspec(dllimport) LeaveRefListLock(RefListLock* lock);
