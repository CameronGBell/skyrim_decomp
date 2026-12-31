// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part557160, Part557160::unk00: GUESS(low) STANDIN
// WeaponAnimationGraphManagerHolder, TailAnimationGraphManagerHolder: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h; its destructor is the callee at 0x553600
// WeaponAnimationGraphManagerHolder::unk08, WeaponAnimationGraphManagerHolder::unk10, TailAnimationGraphManagerHolder::unk18, TailAnimationGraphManagerHolder::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "IAnimationGraphManagerHolder_194880.h"

// A member destroyed out of line; only its first word is declared.
class Part557160
{
public:
    ~Part557160();  // callee at 0x557160

    std::uint64_t unk00;  // 00
};

class WeaponAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    virtual ~WeaponAnimationGraphManagerHolder() {}

    std::uint8_t unk08[0x8];  // 08
    BSTSmartPointer<CountedObject> unk10;  // 10
};

class TailAnimationGraphManagerHolder : public WeaponAnimationGraphManagerHolder
{
public:
    virtual ~TailAnimationGraphManagerHolder();

    Part557160 unk18;  // 18
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TailAnimationGraphManagerHolder) == 0x30, "the size its deleting destructor passes to the delete");
