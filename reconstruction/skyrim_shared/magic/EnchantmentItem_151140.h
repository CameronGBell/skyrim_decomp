// Source exposure: mixed (sibling game-code names and body, through the included merged array header; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem_151140: GUESS(low) STANDIN; the merged EnchantmentItem headers have no array of effects
// EnchantmentItem_151140::effects, ::hostileCount, ::avEffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect_151140, Effect_151140::Function1489c0: GUESS(low) STANDIN; a view of the merged Effect
// Function151140, FindUsageMonitorEffect, GetEffect, a_index, setting, effect, kMaxEffects, unk00, unk74, a_effect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "Effect_1488a0.h"

// The merged Effect does not declare this function.
struct Effect_151140 : public Effect
{
    // callee at 0x1489c0: true when the base effect is marked hostile
    bool Function1489c0() const;
};

class EnchantmentItem_151140
{
public:
    static constexpr std::uint32_t kMaxEffects = 0xFF;

    void Function151140(Effect_151140* a_effect);  // compared: 0x151140

private:
    Effect_151140* GetEffect(std::uint32_t a_index) { return static_cast<Effect_151140**>(effects.QBuffer())[a_index]; }

    // Returns the effect that monitors the use of the item, or null.
    Effect_151140* FindUsageMonitorEffect()
    {
        for (std::uint32_t i = 0; i < effects.iSize; ++i) {
            const Effect_151140* const effect = GetEffect(i);
            if (effect) {
                const EffectSetting* const setting = effect->baseEffect;
                if (setting == Function14d670()) {
                    return GetEffect(i);
                }
            }
        }
        return nullptr;
    }

public:
    std::uint8_t                                      unk00[0x58];      // 00
    BSTArray<Effect_151140*, BSTArrayHeapAllocator> effects;          // 58
    std::int32_t                                      hostileCount;     // 70
    std::uint32_t                                     unk74;            // 74
    EffectSetting*                                    avEffectSetting;  // 78
};
static_assert(offsetof(EnchantmentItem_151140, effects) == 0x58, "effects offset");
static_assert(offsetof(EnchantmentItem_151140, avEffectSetting) == 0x78, "avEffectSetting offset");
