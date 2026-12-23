// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5d0ed0 MagicTarget::Dispel
// Adapted bodies: none
#include "MagicTarget_5d0ed0.h"

// Dispel matching active effects on this magic target for the given spell and caster handle.
bool MagicTarget::Dispel(MagicItem* a_spell, std::uint32_t* a_casterHandle, ActiveEffect* a_ignoreEffect)
{
    bool dispelled = false;
    bool keepGoing = true;
    ActiveEffectListNode* node = GetActiveEffectList();
    if (node != nullptr) {
        do {
            if (node->next == nullptr && node->item == nullptr) {
                break;
            }
            if (!keepGoing) {
                break;
            }

            ActiveEffect* effect = node->item;
            node = node->next;

            if (effect != nullptr &&
                !effect->IsInactive() &&
                effect->spell == a_spell) {
                std::uint32_t handle = *a_casterHandle;
                if (handle == g_nullHandle || effect->casterHandle == handle) {
                    if (a_ignoreEffect != nullptr) {
                        if (a_ignoreEffect->effectGroup58 != effect->effectGroup58) {
                            continue;
                        }
                        std::uint8_t same = CompareEffectData(effect->effectData, a_ignoreEffect->effectData);
                        keepGoing = (same != 0U);
                        if (same != 0U) {
                            continue;
                        }
                    }

                    if ((flags10 & 1U) != 0U) {
                        std::uint32_t casterCopy = *a_casterHandle;
                        QueueDispel(a_spell, &casterCopy, effect);
                    } else {
                        effect->DispelEffect(true);
                    }
                    dispelled = true;
                }
            }
        } while (node != nullptr);
    }
    return dispelled;
}
