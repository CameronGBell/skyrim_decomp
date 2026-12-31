// Source exposure: mixed (the pinned image listing and its run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names and the original sibling comparisons through hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterSetup, hkbCharacter, hkaDefaultAnimationControl, hkbClipGenerator: EXE_RTTI STANDIN; only what these functions need is declared
// hkbClipGenerator::binding, hkbCharacter::setup, hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// AnimationBinding, unk00, AnimationBindingSet, bindings, bindingSet, GetBindingSet, unk58, SetAnimationBinding, UpdateBinding, bindingIndex, unk72, control, unk90: GUESS(low); offsets and sizes are from the listing
// CalcContentStatistics, echos: CRASHLOGGER_PDB(59818@2026.10.24)
// Echo, unk10, unkA8, a_collector: GUESS(low); Echo follows hkbClipGeneratorView_ae79f0.h, with only the size established
// Bases left out: hkbCharacterSetup (hkReferencedObject); hkbCharacter (hkReferencedObject); hkaDefaultAnimationControl (hkaAnimationControl); hkbClipGenerator (hkbGenerator)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkVector4.h"
#include "hkReferencedObject.h"

struct AnimationBinding
{
    std::uint8_t unk00[0x10];  // 00
    void*        binding;      // 10
};
struct AnimationBindingSet
{
    std::uint8_t                unk00[0x10];  // 00
    hkArray<AnimationBinding*>  bindings;     // 10
};
class hkbCharacterSetup
{
public:
    std::uint8_t         unk00[0x38];  // 00
    AnimationBindingSet* bindingSet;   // 38
};
class hkbCharacter
{
public:
    // The animations of the character, or null.
    AnimationBindingSet* GetBindingSet() const
    {
        if (bindingSet) {
            return bindingSet;
        }
        return setup ? setup->bindingSet : nullptr;
    }
    std::uint8_t         unk00[0x50];  // 00
    hkbCharacterSetup*   setup;        // 50
    std::uint8_t         unk58[0x10];  // 58
    AnimationBindingSet* bindingSet;   // 68
};
class hkbContext
{
public:
    hkbCharacter* character;  // 00
};
class hkaDefaultAnimationControl
{
public:
    void SetAnimationBinding(void* a_binding);  // callee at 0xbfd590
};
class hkbClipGenerator : public hkReferencedObject
{
public:
    void UpdateBinding(const hkbContext& a_context);
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const override;

    struct Echo
    {
        hkVector4 unk00;
    };

    std::uint8_t                unk10[0x60];   // 10
    std::int16_t                bindingIndex;  // 70
    std::uint8_t                unk72[0x16];   // 72
    hkaDefaultAnimationControl* control;       // 88
    std::uint8_t                unk90[0x10];   // 90
    void*                       binding;       // A0
    std::uint8_t                unkA8[0x38];   // A8
    hkArray<Echo>               echos;         // E0
};
static_assert(sizeof(hkbClipGenerator::Echo) == 0x10, "Echo size");
static_assert(offsetof(hkbClipGenerator, echos) == 0xE0, "echos offset");
