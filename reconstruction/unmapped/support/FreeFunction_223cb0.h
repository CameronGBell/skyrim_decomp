// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community headers and the Fallout 3 sibling through FreeFunction_225c60.h).
// Code origin: original reconstruction from the pinned image listing.
// Function223cb0, Request223cb0, context, active, kind, result, unk14, object, index, unk24, flags, Dispatch223cb0: GUESS(low)
// Visit223cb0: from unmapped/support/FreeFunction_225c60.h, labelled there
// NiCollisionObject: from gamebryo/nimain/NiAVObject_6a30c0.h, labelled there
#pragma once

#include <cstddef>
#include "FreeFunction_225c60.h"

struct Request223cb0
{
    void* context;               // 00
    bool active;                 // 08
    unsigned kind;               // 0C
    unsigned result;             // 10, number of accepted objects
    unsigned char unk14[4];      // 14
    NiCollisionObject* object;    // 18
    unsigned index;              // 20
    unsigned char unk24[4];      // 24
    unsigned flags;              // 28
};
static_assert(offsetof(Request223cb0, result) == 0x10, "visitor count offset");
static_assert(offsetof(Request223cb0, object) == 0x18, "visitor object offset");
static_assert(offsetof(Request223cb0, index) == 0x20, "visitor index offset");
static_assert(offsetof(Request223cb0, flags) == 0x28, "visitor flags offset");
static_assert(sizeof(Request223cb0) == 0x30, "visitor size");

extern "C" void Dispatch223cb0(void*, Request223cb0*, void (*)(NiCollisionObject*, Request223cb0*));

unsigned Function223cb0(void* object, bool first, bool second, bool third);
