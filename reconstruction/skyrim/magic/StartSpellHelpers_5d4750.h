// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSTArray.h and MagicTarget.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StartSpellHelpers, EffectGatherFunctor, DoneEffectGatherFunctor, SpellEffectGatherFunctor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// StartSpellHelpers::EffectGatherFunctor::unk08, StartSpellHelpers::SpellEffectGatherFunctor::unk20: GUESS(low); offsets from the image, purposes unknown
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

#include "skyrim_shared/magic/MagicTarget.h"

class StartSpellHelpers
{
public:
    class EffectGatherFunctor : public MagicTarget::ForEachActiveEffectVisitor
    {
    public:
        EffectGatherFunctor();

        BSTArray<void*> unk08;  // 08; element type unknown, the elements are freed without a destructor call
    };

    class DoneEffectGatherFunctor : public EffectGatherFunctor
    {
    public:
        DoneEffectGatherFunctor();
    };

    class SpellEffectGatherFunctor : public EffectGatherFunctor
    {
    public:
        SpellEffectGatherFunctor();

        std::uint64_t unk20;  // 20
    };
};
static_assert(sizeof(StartSpellHelpers::EffectGatherFunctor) == 0x20, "the size its deleting destructor frees");
static_assert(sizeof(StartSpellHelpers::DoneEffectGatherFunctor) == 0x20, "the size its deleting destructor frees");
static_assert(sizeof(StartSpellHelpers::SpellEffectGatherFunctor) == 0x28, "the size its deleting destructor frees");
