// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x245460 (reconstruction/unmapped/support/Obj245460.cpp).
// SPDX-License-Identifier: CC0-1.0
// Holderbeb0f0, Referencebeb0f0, Functionbebc80, reference, object, unk00, a_object: STANDIN GUESS(low); the owner is not known. The exception data has a terminate state around the call, so the release stands in a destructor of a member
#pragma once

#include <cstdint>

void Functionbebc80(void* a_object);

// Releases the object when it goes.
class Referencebeb0f0
{
public:
    ~Referencebeb0f0() { Functionbebc80(object); }

    void* object;  // 00
};

class Holderbeb0f0
{
public:
    ~Holderbeb0f0();

    std::uint64_t   unk00;      // 00
    Referencebeb0f0 reference;  // 08
};
