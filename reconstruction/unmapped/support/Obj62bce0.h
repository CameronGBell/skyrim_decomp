// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing, from the twin 0xbc37c0 (unmapped/support/Ownerbc37c0_bc37c0)
// SPDX-License-Identifier: CC0-1.0
// Obj62bce0, Obj62bce0::~Obj62bce0, Ref62bce0, Ref62bce0::object, Element62bce0, Element62bce0::first, Element62bce0::second, Function630200: GUESS(low) STANDIN; the owner is not identified, it is a scrap array of pairs of references
// Adapted bodies: the compared body, from its twin 0xbc37c0 (unmapped/support/Ownerbc37c0_bc37c0)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"

void Function630200(void* a_object);  // callee at 0x630200, declared only

// A counted reference; the callee drops the count and frees the object with it.
struct Ref62bce0
{
    ~Ref62bce0() { Function630200(object); }

    void* object;  // 00
};

struct Element62bce0
{
    Ref62bce0 first;   // 00
    Ref62bce0 second;  // 08
};
static_assert(sizeof(Element62bce0) == 0x10, "Element62bce0 size");

// A scrap array of pairs of references.
class Obj62bce0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~Obj62bce0();  // compared: 0x62bce0
};
static_assert(sizeof(Obj62bce0) == 0x20, "Obj62bce0 size");
