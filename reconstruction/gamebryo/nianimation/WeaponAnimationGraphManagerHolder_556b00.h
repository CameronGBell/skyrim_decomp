// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSTSmartPointer.h and IAnimationGraphManagerHolder.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponAnimationGraphManagerHolder: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// WeaponAnimationGraphManagerHolder::unk08, WeaponAnimationGraphManagerHolder::unk10: GUESS(low); offsets from the image. CrashLogger has a reference count at 08 and the animation graph manager at 10; the destructor shows only a counted object at 10
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTSmartPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

#include "gamebryo/nianimation/IAnimationGraphManagerHolder.h"

class WeaponAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    virtual ~WeaponAnimationGraphManagerHolder();

    std::uint64_t unk08;  // 08
    BSTSmartPointer<CountedObject> unk10;  // 10
};
static_assert(sizeof(WeaponAnimationGraphManagerHolder) == 0x18, "WeaponAnimationGraphManagerHolder size");
