// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ca880 MagicCaster::Fire
// Adapted bodies: none.
#include "MagicCaster_5ca880.h"

// Check and release the current spell, reporting a failed cast before interrupting it.
bool MagicCaster::Fire(void* target, bool playSound)
{
    MagicItem* item = current;
    if (!item) {
        FinishCast();
        return false;
    }

    audio->sound.Stop();
    float strength = 1.0f;
    unsigned previous = state;
    state = 5;
    unsigned reason = 0;
    unsigned result;
    if (methods->check(this, item, methods->dual(this), &strength, &reason, false) ||
        (previous == 6 && reason == 8)) {
        result = 0;
        if (MagicCasterLaunch(strength, result, target, false, false)) {
            if (previous != 6) {
                methods->cast(this, true, result, item);
                if (playSound) {
                    if (item->methods->delivery(item) != 2) {
                        MagicCasterPlay(3);
                    } else {
                        MagicCasterPlay(4);
                        auto* caster = methods->actor(this);
                        if (caster && caster == MagicCasterPlayer) {
                            MagicCasterPlay(3);
                        }
                    }
                    PlayReleaseSound(item);
                }
                const float start = timer;
                nextTime = MagicCasterDelay() + start;
                return true;
            }
            return true;
        }
    }

    auto* caster = methods->actor(this);
    auto* effect = item->GetAVEffect();
    unsigned kind = item->methods->kind(item);
    bool special = kind == 8;
    if (caster && effect && !special) {
        if (auto* failure = MagicCasterLookup(kind)) {
            unsigned response;
            caster->apply(&response, failure->value, 0, 17, true);
        }
    }
    const char* message = MagicCasterReason(reason);
    if (caster && caster == MagicCasterPlayer && (!special || item->methods->reportFailure(item))) {
        MagicCasterNotify(message, nullptr, true);
    }
    InterruptCast(true);
    return false;
}
