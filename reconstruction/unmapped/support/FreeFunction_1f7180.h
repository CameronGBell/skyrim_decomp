// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations; names from the 2013 linker map through BSTScatterTableBase_9bb380.h).
// Code origin: twin of 0x1f6b50 (reconstruction/unmapped/support/FreeFunction_1f6b50): source copied, technique class and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMultiTechniqueAttach_1f7180: EXE_RTTI STANDIN; the class BGSMultiTechniqueAttach, with the base and the slots that the run-time type information gives it
// detail::BSTScatterTableSentinel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the names are used
// AttachedTechniques: GUESS(low) STANDIN; what the class keeps per art object, its own type is not known
// AttachedTable, attached, input, Function1f7180, Text_17fcb88: GUESS(low)
// BSAttachTechniques::BSAttachTechnique, TechniqueSlot01, Func2: from skyrim_shared/forms/BGSParticleArrayAttach_1f6930.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1f6b50.h"
#include "bsscript/BSTScatterTableBase_9bb380.h"

namespace detail
{
    extern const std::uint8_t BSTScatterTableSentinel[];  // 0x20791e8, ends every chain of a table
}

template <class T>
class NiPointer;
class NiNode;
class AttachedTechniques;

// The BGSMultiTechniqueAttach technique. It keeps what it attached in a map, by the art object. BGSMultiTechniqueAttach_1f7d20.h
// declares the class with a base of its own instead of BSAttachTechnique, and the map as bytes.
class BGSMultiTechniqueAttach_1f7180 : public BSAttachTechniques::BSAttachTechnique
{
public:
    using AttachedTable = BSTScatterTableBase<NiPointer<NiNode>, AttachedTechniques*>;

    bool TechniqueSlot01(BSAttachTechniques::AttachTechniqueInput& input) override;  // 01
    bool Func2(BSAttachTechniques::AttachTechniqueInput& input) override;            // 02

    // An empty map: no slots, and the sentinel already set.
    BSTHashMap<NiPointer<NiNode>, AttachedTechniques*> attached{
        0, { 0, 0, 0, 0, reinterpret_cast<AttachedTable::Entry*>(const_cast<std::uint8_t*>(detail::BSTScatterTableSentinel)), 0, nullptr }
    };  // 08
};
static_assert(offsetof(BGSMultiTechniqueAttach_1f7180, attached) == 0x8, "attached offset");
static_assert(sizeof(BGSMultiTechniqueAttach_1f7180) == 0x38, "BGSMultiTechniqueAttach size");

extern const char Text_17fcb88[];  // the name the technique is registered under

bool Function1f7180();  // compared: 0x1f7180
