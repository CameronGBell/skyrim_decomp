// Source exposure: binary-analysis (pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x6d7160 TESObjectREFR_6d7160::TestEffects
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x6d7160 ?TestEffects@TESObjectREFR_6d7160@@QEAA_NPEAU1@PEAUSpell6d7160@@_NAEAM32@Z
#include "TESObjectREFR_6d7160.h"

// Accumulate matching effects and estimate whether their immediate or sustained damage reaches the current value.
bool TESObjectREFR_6d7160::TestEffects(TESObjectREFR_6d7160* caster, Spell6d7160* spell, bool adjust, float& time, float& damage, bool checkRange)
{
    if (!spell || IsBlocked(false) || !Allows(caster)) {
        return false;
    }
    const unsigned kHealth = 24;
    bool defeated = IsDefeated(false);
    time = 0.0f;
    damage = 0.0f;
    float immediate = 0.0f;
    float sustained = 0.0f;
    float longest = 0.0f;
    float scale = adjust ? ValueOwner6d7160::Scale(caster ? &caster->values : nullptr, spell->Cost(caster)) : 1.0f;
    for (unsigned i = 0; i < spell->count; ++i) {
        auto entry = spell->At(i);
        auto form = entry->form;
        if (!form->Has(2) || form->value != kHealth || !form->Applies(this, caster)) {
            continue;
        }
        float magnitude = 0.0f;
        // A positive radius requires a caster when checking range.
        if (checkRange && entry->Radius() > 0) {
            float units = gRadiusUnits6d7160;
            float radius = units * entry->Radius();
            float dx = caster->x - x;
            float dy = caster->y - y;
            float dz = caster->z - z;
            if (dx * dx + dy * dy + dz * dz <= radius * radius) {
                magnitude = entry->Magnitude();
            }
        } else {
            magnitude = entry->Magnitude();
        }
        float duration = static_cast<float>(entry->Duration());
        if (adjust) {
            if (entry->form->Has(22)) {
                duration *= scale;
            }
            if (entry->form->Has(21)) {
                magnitude *= scale;
            }
        }
        magnitude *= effects.CheckResistance(spell, entry, nullptr);
        immediate += magnitude;
        if (duration > 0.0f) {
            sustained += duration * magnitude;
            if (duration > longest) {
                longest = duration;
            }
        }
    }
    float health = values.GetValue(kHealth);
    float shield = values.GetValue(63);
    if (shield > 0.0f) {
        immediate -= shield;
        sustained -= shield;
    }
    damage = immediate;
    if (health - immediate <= 0.0f) {
        defeated = true;
    } else if (health - sustained <= 0.0f) {
        time = longest;
        damage += sustained;
        defeated = true;
    }
    return defeated;
}
